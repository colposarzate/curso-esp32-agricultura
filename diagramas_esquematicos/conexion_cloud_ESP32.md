# Esquema de Conexión a la Nube

## Conexiones físicas

Para los ejemplos de ThingSpeak, Adafruit IO y MQTT no se requieren componentes extra de hardware más allá de:

- ESP32 conectado por USB a la computadora.
- Alimentación del ESP32 desde el cable USB.
- Conexión Wi-Fi activa en el entorno.

## Tabla de pines

| Función | ESP32 | Descripción |
|--------|-------|-------------|
| USB | USB | Programación y alimentación |

## Diagrama ASCII

```
   Internet / Wi-Fi
         |
   Router / Punto de acceso
         |
       [ESP32]
         |
       USB -> PC
```

## Recomendaciones

- Usa un cable USB fiable para mantener la conexión estable.
- Configura correctamente `WIFI_SSID` y `WIFI_PASSWORD` en los ejemplos.
- No olvides que los servicios en la nube pueden requerir claves API y feeds configurados.
