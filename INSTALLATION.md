# Guía rápida de instalación

## 1. Requisitos

- Computadora con Windows, macOS o Linux.
- Cable USB compatible con tu ESP32.
- Placa ESP32 (por ejemplo, ESP32 DevKit v1).
- Conexión Wi-Fi.

## 2. Opciones de entorno de desarrollo

### Opción A: Arduino IDE

1. Descarga e instala Arduino IDE desde https://www.arduino.cc.
2. Abre Arduino IDE.
3. Ve a `Archivo > Preferencias` y añade esta URL en "Gestor de URLs adicionales de tarjetas":
   - `https://dl.espressif.com/dl/package_esp32_index.json`
4. Ve a `Herramientas > Placa > Gestor de tarjetas` y busca "ESP32".
5. Instala el paquete "esp32 by Espressif Systems".

### Opción B: PlatformIO (recomendado)

1. Instala Visual Studio Code.
2. Instala la extensión PlatformIO IDE.
3. Abre la carpeta del curso en VS Code.
4. PlatformIO detectará automáticamente `platformio.ini`.

## 3. Instalar librerías necesarias

### Arduino IDE

1. Ve a `Programa > Incluir librería > Gestionar bibliotecas...`.
2. Instala las siguientes librerías:
   - `DHT sensor library` por Adafruit
   - `Adafruit Unified Sensor` por Adafruit
   - `PubSubClient` por Nick O'Leary

### PlatformIO

El archivo `platformio.ini` ya incluye las dependencias necesarias.

## 4. Abrir el proyecto

1. Abre el curso desde:
   - `C:\Users\arzat\curso-esp32-agricultura`
2. En Arduino IDE, abre el ejemplo que quieras ejecutar.
3. En PlatformIO, selecciona el entorno `esp32dev`.

## 5. Configurar credenciales Wi-Fi y API

1. Abre los ejemplos en `05_conexion_cloud`.
2. Reemplaza `TU_SSID`, `TU_PASSWORD` y las claves API.
3. Guarda los archivos.

## 6. Compilar y cargar

1. Selecciona la placa `ESP32 Dev Module` y el puerto COM correcto.
2. Compila el sketch.
3. Carga el sketch en el ESP32.
4. Abre el monitor serie a `115200` baudios para revisar mensajes.

## 7. Notas rápidas

- Usa `delay(2000)` al inicio si el ESP32 no responde inmediatamente.
- Comprueba que el pin de datos del DHT22 coincide con el ejemplo.
- Usa valores calibrados para el higrómetro de suelo.
