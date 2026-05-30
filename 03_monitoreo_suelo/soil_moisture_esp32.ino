// Ejemplo de monitoreo de humedad de suelo con ESP32
// Usa un sensor analógico de humedad del suelo conectado a un pin ADC.

static const int SENSOR_PIN = 34;         // Pin ADC para el sensor de humedad del suelo
static const int ADC_RESOLUTION = 4095;   // Resolución ADC de ESP32 (12 bits)
static const int WET_VALUE = 1500;        // Valor calibrado en suelo muy húmedo
static const int DRY_VALUE = 3000;        // Valor calibrado en suelo seco

void setup() {
  Serial.begin(115200);
  delay(100);

  // Configura resolución y atenuación si es necesario
  analogReadResolution(12);
  analogSetPinAttenuation(SENSOR_PIN, ADC_11db);

  Serial.println("==== Monitoreo de Humedad de Suelo ====");
}

void loop() {
  int lecturaBruta = analogRead(SENSOR_PIN);
  int humedadPorcentaje = map(lecturaBruta, DRY_VALUE, WET_VALUE, 0, 100);

  // Limitar valores para evitar lecturas fuera de rango
  humedadPorcentaje = constrain(humedadPorcentaje, 0, 100);

  Serial.print("Lectura cruda: ");
  Serial.print(lecturaBruta);
  Serial.print(" \tHumedad: ");
  Serial.print(humedadPorcentaje);
  Serial.println(" %");

  delay(2000);
}
