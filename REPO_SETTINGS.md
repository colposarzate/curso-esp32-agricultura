# Repositorio: sugerencia de descripción y topics

Descripción recomendada (corta):
"Curso práctico de agricultura urbana con ESP32: sensores, riego e IoT."

Descripción larga:
"Proyecto educativo paso a paso para construir un sistema de agricultura urbana usando ESP32. Incluye ejemplos de sensores (DHT22, higrómetro), control de riego con relé, y opciones de integración en la nube (ThingSpeak, Adafruit IO, MQTT)."

Topics sugeridos (para GitHub):
- esp32
- iot
- agricultura-urbana
- riego
- thingspeak
- adafruit-io
- mqtt
- platformio

Comandos `gh` (GitHub CLI) para aplicar descripción y topics:

```powershell
# Reemplaza TU_USUARIO por tu usuario en GitHub si es distinto
gh repo edit colposarzate/curso-esp32-agricultura --description "Curso práctico de agricultura urbana con ESP32: sensores, riego e IoT."
gh repo edit colposarzate/curso-esp32-agricultura --add-topic esp32 iot agricultura-urbana riego thingspeak adafruit-io mqtt platformio
```

Si no tienes `gh`, puedes editar la descripción y los topics desde la interfaz web del repositorio (Settings → Repository name and description → Topics).
