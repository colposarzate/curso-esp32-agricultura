#include <WiFi.h>
#include <PubSubClient.h>

static const char* WIFI_SSID = "TU_SSID";
static const char* WIFI_PASSWORD = "TU_PASSWORD";
static const char* MQTT_SERVER = "broker.hivemq.com";
static const int MQTT_PORT = 1883;
static const char* MQTT_TOPIC = "curso/esp32/agricultura";

WiFiClient espClient;
PubSubClient mqttClient(espClient);

static const int DHT_PIN = 15;
static const int DHT_TYPE = DHT22;

#include <DHT.h>
DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);
  delay(100);

  dht.begin();
  conectarWiFi();
  mqttClient.setServer(MQTT_SERVER, MQTT_PORT);
}

void loop() {
  if (!mqttClient.connected()) {
    reconectarMQTT();
  }

  mqttClient.loop();

  float temperatura = dht.readTemperature();
  float humedad = dht.readHumidity();

  if (isnan(temperatura) || isnan(humedad)) {
    Serial.println("Lectura DHT inválida");
    delay(2000);
    return;
  }

  String payload = "{\"temperatura\":" + String(temperatura, 2);
  payload += ",\"humedad\":" + String(humedad, 2) + "}";

  mqttClient.publish(MQTT_TOPIC, payload.c_str());
  Serial.print("Publicado en MQTT: ");
  Serial.println(payload);

  delay(5000);
}

void conectarWiFi() {
  Serial.print("Conectando a WiFi...");
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.println("WiFi conectado");
}

void reconectarMQTT() {
  while (!mqttClient.connected()) {
    Serial.print("Intentando conectar MQTT...");
    if (mqttClient.connect("ESP32_Agricultura")) {
      Serial.println("conectado");
    } else {
      Serial.print("falló, rc=");
      Serial.print(mqttClient.state());
      Serial.println(" reintentando en 2 segundos");
      delay(2000);
    }
  }
}
