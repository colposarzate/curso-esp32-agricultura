# Esquema Higrómetro de Suelo + ESP32

## Conexiones eléctricas

- Sensor de humedad VCC -> ESP32 3.3V
- Sensor de humedad GND -> ESP32 GND
- Sensor de humedad Analógico -> ESP32 GPIO34 (ADC1_6)

## Tabla de pines

| Sensor | ESP32 | Descripción |
|--------|-------|-------------|
| VCC    | 3.3V  | Alimentación |
| GND    | GND   | Tierra común |
| OUT    | GPIO34| Lectura analógica |

## Diagrama ASCII

```
 ESP32 DevKit v1
 +-----------------------------+
 | [3V3]-----------------+     |
 | [GND]-------+        |     |
 | [GPIO34]----|------> [OUT] |
 |             |              |
 +-----------------------------+

 Higrómetro de suelo
 +--------------------+
 | VCC -> 3.3V        |
 | GND -> GND         |
 | OUT -> GPIO34      |
 +--------------------+
```

## Buenas prácticas

- No uses 5V para la señal analógica si mides con el ADC del ESP32.
- Conecta la tierra del sensor y del ESP32 al mismo punto.
- Calibra los valores seco/húmedo con tu suelo específico.
