#include <DHT.h>

// Configuración del sensor DHT22
static const int DHT_PIN = 15;        // Pin digital conectado al DHT22
static const int DHT_TYPE = DHT22;    // Tipo de sensor: DHT11, DHT22, AM2302

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);
  delay(100);

  // Inicializa el sensor DHT22
  dht.begin();

  Serial.println("==== DHT22 ESP32 - Sensor Ambiental ====");
  Serial.println("Iniciando lectura de temperatura y humedad...");
}

void loop() {
  // Leer humedad relativa
  float humedad = dht.readHumidity();
  // Leer temperatura en Celsius
  float temperatura = dht.readTemperature();

  // Validar si la lectura es correcta
  if (isnan(humedad) || isnan(temperatura)) {
    Serial.println("Error: no se pudo leer el sensor DHT22");
  } else {
    // Mostrar los resultados en el monitor serie
    Serial.print("Humedad: ");
    Serial.print(humedad);
    Serial.print(" %\t");

    Serial.print("Temperatura: ");
    Serial.print(temperatura);
    Serial.println(" °C");
  }

  // Leer cada 2 segundos para dar tiempo al sensor
  delay(2000);
}
