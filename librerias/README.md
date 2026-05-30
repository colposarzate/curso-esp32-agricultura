# Librerías necesarias

Aquí puedes listar las librerías que necesitas instalar para el curso.

Recomendadas:

- `DHT sensor library` de Adafruit
- `Adafruit Unified Sensor` de Adafruit
- `PubSubClient` para MQTT
- `WiFi` (incluida en el ESP32 core)
- `ArduinoJson` (opcional para estructura de datos JSON)

Instalación en Arduino IDE:

1. Abrir `Sketch > Include Library > Manage Libraries...`
2. Buscar `DHT sensor library`.
3. Instalar `Adafruit Unified Sensor`.
4. Instalar `PubSubClient`.

Si usas PlatformIO, agrégalas en `platformio.ini`:

```
lib_deps =
  adafruit/Adafruit Unified Sensor @ ^1.1.8
  adafruit/DHT sensor library @ ^1.4.0
  knolleary/PubSubClient @ ^2.8
```
