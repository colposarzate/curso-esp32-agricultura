// Control de un relé para encender/apagar un sistema de riego
// Este ejemplo utiliza un sensor de humedad de suelo para decidir cuándo activar el relé.

static const int RELAY_PIN = 25;            // Pin digital al módulo relé
static const int SOIL_SENSOR_PIN = 34;      // Pin ADC del sensor de humedad de suelo
static const int HUMIDITY_THRESHOLD = 40;   // Umbral de humedad en porcentaje
static const int WET_VALUE = 1500;          // Valor calibrado del sensor en suelo muy húmedo
static const int DRY_VALUE = 3000;          // Valor calibrado del sensor en suelo seco
static const unsigned long READ_INTERVAL = 5000; // Tiempo entre lecturas (ms)

unsigned long previousMillis = 0;

void setup() {
  Serial.begin(115200);
  delay(100);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); // Relé normalmente apagado (dependiendo del módulo)

  analogReadResolution(12);
  analogSetPinAttenuation(SOIL_SENSOR_PIN, ADC_11db);

  Serial.println("==== Control de Riego con Relé ====");
}

void loop() {
  unsigned long currentMillis = millis();
  if (currentMillis - previousMillis < READ_INTERVAL) {
    return; // No es tiempo de leer aún
  }

  previousMillis = currentMillis;
  int lectura = analogRead(SOIL_SENSOR_PIN);
  int humedad = map(lectura, DRY_VALUE, WET_VALUE, 0, 100);
  humedad = constrain(humedad, 0, 100);

  Serial.print("Humedad suelo: ");
  Serial.print(humedad);
  Serial.print(" % (lectura = ");
  Serial.print(lectura);
  Serial.println(")");

  if (humedad < HUMIDITY_THRESHOLD) {
    activarRiego();
  } else {
    detenerRiego();
  }
}

void activarRiego() {
  Serial.println("Activando bomba de riego...");
  digitalWrite(RELAY_PIN, LOW); // Relé activado con LOW en muchos módulos
}

void detenerRiego() {
  Serial.println("Riego detenido.");
  digitalWrite(RELAY_PIN, HIGH);
}
