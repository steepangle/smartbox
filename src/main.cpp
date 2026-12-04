#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include "hintergrund.h"
#include "index.h" // Assuming you are using the header file approach for HTML

ESP8266WebServer server(80);
 
const char *ssid = "STAAG-smtBx";        			// WLAN Hot Spot Name
const char *password = "steepangle";              // New Wifi Password

IPAddress ip(192, 168, 4, 1);       				 
IPAddress gateway(192, 168, 4, 1);  				
IPAddress subnet(255, 255, 255, 0); 				

#define D1 5
#define D2 4
#define D3 0
 
int led[3] = {D1, D2, D3};
bool led_status[3] = {false};
 
void setup(){
  pinMode(led[0], OUTPUT);
  digitalWrite(led[0], LOW);
  pinMode(led[1], OUTPUT);
  digitalWrite(led[1], LOW);
  pinMode(led[2], OUTPUT);
  digitalWrite(led[2], LOW);
  Serial.begin(115200);
 
  WiFi.softAPConfig(ip, gateway, subnet);
  WiFi.softAP(ssid, password); // Updated with password
 
  server.on("/", []() {
    server.send_P(200, "text/html", html);
    Serial.println("Connected"); 
  });

  server.on("/hintergrund.jpg", []() {
    server.send_P(200, PSTR("image/jpeg"), reinterpret_cast<const char*>(hintergrundJpg), sizeof(hintergrundJpg));
  });
 
  server.on("/led0", []() {
    led_status[0] = !led_status[0];
    digitalWrite(led[0], led_status[0]);
    server.send(200, "application/json", "{\"led0\":" + String(led_status[0]) + "}");
  });
 
  server.on("/led1", []() {
    led_status[1] = !led_status[1];
    digitalWrite(led[1], led_status[1]);
    server.send(200, "application/json", "{\"led1\":" + String(led_status[1]) + "}");
  });
 
  server.on("/led2", []() {
    led_status[2] = !led_status[2];
    digitalWrite(led[2], led_status[2]);
    server.send(200, "application/json", "{\"led2\":" + String(led_status[2]) + "}");
  });

  // New endpoint for blinking all LEDs in sequence
  server.on("/blink", []() {
    for(int i = 0; i < 3; i++) {
      digitalWrite(led[i], HIGH);
      delay(150);
      digitalWrite(led[i], LOW);
    }
    for(int i = 2; i >= 0; i--) {
      digitalWrite(led[i], HIGH);
      delay(150);
      digitalWrite(led[i], LOW);
    }
    // Restore states after blinking sequence
    for(int i = 0; i < 3; i++) {
      digitalWrite(led[i], led_status[i]);
    }
    server.send(200, "application/json", "{\"status\":\"ok\"}");
  });
 
  server.begin();
}
 
void loop(){
  server.handleClient();
}