#include <WiFi.h>
#include <HTTPClient.h>

// Configuración de WiFi y ThingSpeak
static const char* WIFI_SSID = "TU_SSID";
static const char* WIFI_PASSWORD = "TU_PASSWORD";
static const char* THINGSPEAK_API_KEY = "TU_WRITE_API_KEY";
static const char* THINGSPEAK_SERVER = "http://api.thingspeak.com";

static const int DHT_PIN = 15;
static const int DHT_TYPE = DHT22;

#include <DHT.h>
DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);
  delay(100);

  dht.begin();
  conectarWiFi();
}

void loop() {
  float temperatura = dht.readTemperature();
  float humedad = dht.readHumidity();

  if (isnan(temperatura) || isnan(humedad)) {
    Serial.println("Error al leer DHT22");
    delay(2000);
    return;
  }

  enviarThingSpeak(temperatura, humedad);
  delay(20000); // ThingSpeak recomienda 15 segundos entre actualizaciones
}

void conectarWiFi() {
  Serial.print("Conectando a WiFi...");
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.print("WiFi conectado, IP: ");
  Serial.println(WiFi.localIP());
}

void enviarThingSpeak(float temperatura, float humedad) {
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi no conectado, reintentando...");
    conectarWiFi();
  }

  HTTPClient http;
  String url = String(THINGSPEAK_SERVER) + "/update?api_key=" + THINGSPEAK_API_KEY;
  url += "&field1=" + String(temperatura, 2);
  url += "&field2=" + String(humedad, 2);

  http.begin(url);
  int httpResponseCode = http.GET();

  Serial.print("ThingSpeak response: ");
  Serial.println(httpResponseCode);

  http.end();
}
