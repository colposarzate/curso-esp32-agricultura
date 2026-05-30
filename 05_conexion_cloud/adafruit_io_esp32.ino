#include <WiFi.h>
#include <HTTPClient.h>

// Configuración de WiFi y Adafruit IO
static const char* WIFI_SSID = "TU_SSID";
static const char* WIFI_PASSWORD = "TU_PASSWORD";
static const char* ADAFRUIT_IO_USERNAME = "TU_USUARIO";
static const char* ADAFRUIT_IO_KEY = "TU_AIO_KEY";
static const char* ADAFRUIT_IO_SERVER = "https://io.adafruit.com";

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

  enviarAdafruitIO(temperatura, humedad);
  delay(15000);
}

void conectarWiFi() {
  Serial.print("Conectando a WiFi...");
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.print("Conectado, IP: ");
  Serial.println(WiFi.localIP());
}

void enviarAdafruitIO(float temperatura, float humedad) {
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi desconectado, reconectando...");
    conectarWiFi();
  }

  HTTPClient http;
  String urlTemp = String(ADAFRUIT_IO_SERVER) + "/api/v2/" + ADAFRUIT_IO_USERNAME + "/feeds/temperatura/data";
  String urlHum = String(ADAFRUIT_IO_SERVER) + "/api/v2/" + ADAFRUIT_IO_USERNAME + "/feeds/humedad/data";

  http.begin(urlTemp);
  http.addHeader("X-AIO-Key", ADAFRUIT_IO_KEY);
  http.addHeader("Content-Type", "application/json");
  int responseTemp = http.POST(String("{\"value\":\"") + String(temperatura, 2) + "\"}");
  Serial.print("Adafruit IO temperatura: ");
  Serial.println(responseTemp);
  http.end();

  http.begin(urlHum);
  http.addHeader("X-AIO-Key", ADAFRUIT_IO_KEY);
  http.addHeader("Content-Type", "application/json");
  int responseHum = http.POST(String("{\"value\":\"") + String(humedad, 2) + "\"}");
  Serial.print("Adafruit IO humedad: ");
  Serial.println(responseHum);
  http.end();
}
