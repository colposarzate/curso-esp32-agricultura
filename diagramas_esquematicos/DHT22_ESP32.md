# Esquema DHT22 + ESP32

## Conexiones eléctricas

- DHT22 VCC -> ESP32 3.3V
- DHT22 GND -> ESP32 GND
- DHT22 DATA -> ESP32 GPIO15
- Resistencia de pull-up 10 kΩ entre DATA y 3.3V (si el módulo DHT22 no la incluye)

## Tabla de pines

| DHT22 | ESP32 | Descripción |
|-------|-------|-------------|
| VCC   | 3.3V  | Alimentación |
| GND   | GND   | Tierra común |
| DATA  | GPIO15| Señal digital |

## Diagrama ASCII

```
 ESP32 DevKit v1
 +-----------------------------+
 | [3V3]-----------------+     |
 | [GND]-------+        |     |
 | [GPIO15]----|------> [DATA]|
 |             |        |     |
 |             +--[10kΩ]--+   |
 |                      |     |
 |                     [VCC]  |
 +-----------------------------+

 DHT22
 +----------------+
 | VCC  -> 3.3V   |
 | GND  -> GND    |
 | DATA -> GPIO15 |
 +----------------+
```

## Buenas prácticas

- Usa 3.3V para alimentar el DHT22 con ESP32.
- Comprueba el pin GPIO usado en tu placa ESP32.
- Añade la resistencia de pull-up si el módulo no tiene una integrada.
