# Curso ESP32 Agricultura Urbana e IoT

Proyecto educativo para construir un sistema de agricultura urbana con ESP32, sensores ambientales, control de riego e integración en la nube.

## Qué incluye

- Módulo teórico de arquitectura IoT.
- Ejemplos prácticos con sensor DHT22, higrómetro de suelo y relé de riego.
- Envío de datos a ThingSpeak, Adafruit IO y MQTT.
- Creación de dashboards y paneles de visualización.
- Guía de mantenimiento, pruebas y expansión.
- Configuración completa para PlatformIO.

## Estructura del curso

- `00_teoria_arquitectura`: Conceptos y diseño de la solución IoT.
- `01_introduccion_esp32`: Instalación del entorno y primeros pasos con ESP32.
- `02_sensores_ambientales`: Lectura de temperatura y humedad con DHT22.
- `03_monitoreo_suelo`: Medición de humedad de suelo con sensor analógico.
- `04_actuadores_riego`: Control de relé para bombas o válvulas.
- `05_conexion_cloud`: Envío de datos a la nube con ThingSpeak, Adafruit IO y MQTT.
- `07_dashboards`: Visualización de datos en dashboards y paneles.
- `06_mantenimiento_expansion`: Pruebas, mantenimiento y mejoras avanzadas.
- `diagramas_esquematicos`: Esquemáticos en texto y gráficos SVG.
- `librerias`: Listado de librerías y dependencias.

## Instalación rápida

Consulta `INSTALLATION.md` para:

- configurar Arduino IDE o PlatformIO
- instalar librerías necesarias
- compilar y cargar los ejemplos
- configurar Wi-Fi y claves API

## Materiales necesarios

- Placa ESP32 (por ejemplo, ESP32 DevKit v1)
- Cable USB compatible para programación y alimentación
- Sensor DHT22 (temperatura y humedad)
- Sensor de humedad de suelo analógico
- Módulo relé de 1 canal compatible con 3.3V / 5V
- Bomba de agua de baja tensión o válvula de riego
- Protoboard y cables dupont macho-macho
- Fuente de alimentación externa para bomba/relé si se requiere
- Conexión Wi-Fi estable
- Computadora con Arduino IDE o Visual Studio Code + PlatformIO

## Archivos importantes

- `platformio.ini` — configuración de PlatformIO
- `INSTALLATION.md` — guía de instalación rápida
- `GITHUB.md` — pasos para preparar y subir el proyecto a GitHub

## Ejemplos de código

- `02_sensores_ambientales/DHT22_Esp32.ino`
- `03_monitoreo_suelo/soil_moisture_esp32.ino`
- `04_actuadores_riego/relay_irrigation_esp32.ino`
- `05_conexion_cloud/thingspeak_esp32.ino`
- `05_conexion_cloud/adafruit_io_esp32.ino`
- `05_conexion_cloud/mqtt_esp32.ino`

## Buenas prácticas

- Usa nombres descriptivos para pines y constantes.
- Organiza el proyecto en funciones y módulos claros.
- Documenta conexiones y calibración de sensores.
- No compartas credenciales ni claves API en repositorios públicos.
- Valida lecturas antes de tomar decisiones de riego.
- Maneja la reconexión Wi-Fi y errores de red en los sketches.

## Preparado para GitHub

- `.gitignore` incluido para PlatformIO y archivos temporales.
- `GITHUB.md` con pasos para subir al repositorio.
- `README.md` listo para publicar como página principal del proyecto.

## Cómo usar este curso

1. Abre `00_teoria_arquitectura/README.md` para entender la arquitectura.
2. Sigue `01_introduccion_esp32/README.md` para preparar el entorno.
3. Ejecuta los ejemplos de sensores y actuadores.
4. Configura la conexión en la nube y crea dashboards.
5. Aprovecha `06_mantenimiento_expansion/README.md` para escalar el proyecto.

