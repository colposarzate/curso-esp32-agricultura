# Esquema Relé + ESP32 para Riego

## Conexiones del módulo relé

- Módulo relé VCC -> ESP32 5V (o 3.3V si el relé lo soporta)
- Módulo relé GND -> ESP32 GND
- Módulo relé IN  -> ESP32 GPIO25

## Conexiones de la bomba/válvula

- Fuente de alimentación externa para bomba: +12V / +5V -> COM del relé
- Salida NO del relé -> entrada positiva de la bomba
- Tierra de la bomba -> tierra de la fuente externa
- Asegúrate de que la tierra externa y la tierra del ESP32 estén conectadas si usas referencias comunes.

## Tabla de pines

| Relé | ESP32 | Descripción |
|------|-------|-------------|
| VCC  | 5V / 3.3V | Alimentación del relé |
| GND  | GND   | Tierra común |
| IN   | GPIO25| Señal de activación |

## Diagrama ASCII

```
 ESP32 DevKit v1
 +-----------------------------+
 | [5V]------------------+     |
 | [GND]-------+        |     |
 | [GPIO25]----|------> [IN]   |
 |             |              |
 +-----------------------------+

 Módulo Relé
 +--------------------------+
 | VCC -> 5V / 3.3V         |
 | GND -> GND               |
 | IN  -> GPIO25            |
 | COM -> +V Bomba/Válvula  |
 | NO  -> + Entrada Bomba   |
 +--------------------------+

 Bomba/Válvula
 +--------------------------+
 | + Entrada -> NO          |
 | - Entrada -> Tierra fuente|
 +--------------------------+
```

## Precauciones

- No uses el relé sin proteger las conexiones de potencia.
- Asegúrate de que la bomba/válvula es compatible con la fuente de alimentación.
- Si el relé no se activa con LOW, prueba invertir el nivel lógico según tu módulo.
