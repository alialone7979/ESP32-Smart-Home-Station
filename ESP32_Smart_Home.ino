#include <WiFi.h>

int led = 13;
int relay = 12;

char *ssid = "YOUR_WIFI_SSID";
char *password = "YOUR_WIFI_PASSWORD";

WiFiServer server(80);

void setup() {
  pinMode(relay, OUTPUT);
  pinMode(led, OUTPUT);

  Serial.begin(115200);

  Serial.print("Connecting to ");
  Serial.println(ssid);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(500);
  }

  Serial.println("WIFI CONNECTED");
  Serial.print("IP ADDRESS: ");
  Serial.println(WiFi.localIP());

  server.begin();
}

void loop() {
  WiFiClient client = server.available();

  if (client) {
    Serial.println("NEW Client");

    String currentline = "";

    while (client.connected()) {
      if (client.available()) {
        char c = client.read();
        Serial.print(c);

        if (c == '\n') {
          if (currentline.length() == 0) {

            client.println("HTTP/1.1 200 OK");
            client.println("Content-type:text/html");
            client.println("");

            client.print("<html><title>Ali SmartHome</title>");
            client.print("<h1>Electronic.with.ali</h1>");
            client.print("<h2>ESP32 SmartHome</h2>");

            client.print("<a href=\"/ledon\">LED ON</a> or ");
            client.print("<a href=\"/ledoff\">LED OFF</a></br>");

            client.print("<a href=\"/relayon\">RELAY ON</a> or ");
            client.print("<a href=\"/relayoff\">RELAY OFF</a>");

            client.print("</html>");

            break;
          } else {
            currentline = "";
          }
        } 
        else if (c != '\r') {
          currentline += c;
        }

        if (currentline.endsWith("GET /ledon")) {
          digitalWrite(led, HIGH);
        }

        if (currentline.endsWith("GET /ledoff")) {
          digitalWrite(led, LOW);
        }

        if (currentline.endsWith("GET /relayon")) {
          digitalWrite(relay, LOW);
        }

        if (currentline.endsWith("GET /relayoff")) {
          digitalWrite(relay, HIGH);
        }
      }
    }

    client.stop();
    Serial.println("client Disconnected");
  }
}
