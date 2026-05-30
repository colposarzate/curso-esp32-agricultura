# 07 - Visualización y dashboards

Este módulo enseña cómo crear paneles visuales para ver los datos de tus sensores en tiempo real.

Objetivos:

- Configurar un dashboard en Adafruit IO.
- Crear gráficos y gauges en ThingSpeak.
- Usar MQTT para alimentar dashboards externos.
- Comprender cómo presentar datos de temperatura, humedad y humedad del suelo.

Plataformas recomendadas:

- Adafruit IO
- ThingSpeak
- Node-RED + MQTT

## Adafruit IO

1. Crea una cuenta en https://io.adafruit.com.
2. Genera tu `AIO Key` en la sección de "My Key".
3. Crea un nuevo feed para `temperatura` y otro para `humedad`.
4. Crea un dashboard nuevo y añade widgets:
   - Gauge para `temperatura`.
   - Gauge para `humedad`.
   - Gráfico de líneas para datos históricos.
5. Usa el sketch `05_conexion_cloud/adafruit_io_esp32.ino` para publicar los valores.

Consejos:

- Usa nombres descriptivos para los feeds.
- Ajusta el tiempo de actualización a 15 segundos o más.
- No compartas tu `AIO Key` en público.

## ThingSpeak

1. Regístrate en https://thingspeak.com.
2. Crea un canal nuevo y asigna `field1` a temperatura y `field2` a humedad.
3. Copia la `Write API Key`.
4. Ajusta el campo `Update Frequency` a 15 segundos.
5. Usa `05_conexion_cloud/thingspeak_esp32.ino` para enviar los datos.
6. Crea gráficos en la pestaña `Private View` o `Public View`.

Consejos:

- Activa el `Private Channel` si quieres mantener los datos seguros.
- Usa descripciones claras en cada campo.
- Si necesitas más sensores, agrega más fields en el canal.

## MQTT + Dashboard

1. Elige un broker MQTT público o privado (por ejemplo `broker.hivemq.com`).
2. Usa el sketch `05_conexion_cloud/mqtt_esp32.ino` para publicar en el tema `curso/esp32/agricultura`.
3. Configura un dashboard en Node-RED, Grafana o cualquier cliente MQTT.
4. Mapea los valores JSON a widgets:
   - temperatura
   - humedad

Consejos:

- Asegura tu broker con usuario y contraseña si es posible.
- Usa un topic estructurado, por ejemplo `curso/esp32/agricultura/sensor`.
- Añade un widget de estado para comprobar si el ESP32 está conectado.

## Ejercicios prácticos

1. Crea un dashboard completo con dos gauges y un gráfico de líneas.
2. Configura una alerta que avise si la humedad del suelo es menor a 40%.
3. Añade un tercer feed para el estado del riego (ON/OFF).
4. Crea una vista con datos históricos de los últimos 7 días.

## Buenas prácticas

- Evita enviar datos más rápido de lo que la plataforma soporta.
- Usa nombres de variables y feeds consistentes en todos los ejemplos.
- Testea el dashboard con datos reales antes de usarlo en producción.
- Documenta la URL del dashboard y las claves que usas en un archivo seguro.
