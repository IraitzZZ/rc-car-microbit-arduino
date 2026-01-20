# 🔌 Diagrama de Conexiones - Coche RC con micro:bit y Arduino

## Vista General del Sistema

```
┌─────────────────┐         ┌─────────────────┐
│   micro:bit     │         │   Arduino UNO   │
│   (Controlador) │         │   (Coche RC)     │
│                 │         │                 │
│  [Control]      │────────>│  [Receptor]     │
│   Remoto        │  Radio  │    + Motores     │
└─────────────────┘         └─────────────────┘
       │                            │
    Batería 2xAA                  Batería 7.4V
```

---

## 1. Conexiones del Motor Shield L298N a Arduino

### Descripción del Motor Shield L298N
El L298N es un puente H doble que puede controlar hasta 2 motores DC.

```
        L298N Motor Shield
    ┌───────────────────────┐
    │  ┌───┐  ┌───┐         │
    │  │ENB│  │ENA│         │
    │  └─┬─┘  └─┬─┘         │
    │    │      │            │
    │    │      │            │
    │  ┌─┴──┐ ┌─┴──┐        │
    │  │IN4│ │IN1│  PWM     │
    │  └─┬──┘ └─┬──┘        │
    │    │      │            │
    │  ┌─┴──┐ ┌─┴──┐        │
    │  │IN3│ │IN2│  Digital  │
    │  └─┬──┘ └─┬──┘        │
    │    │      │            │
    │  ┌─┴──────┴─┐          │
    │  │  L298N    │          │
    │  │  Chip     │          │
    │  └─┬──────┬──┘          │
    │    │      │             │
    │ OUT3│      │OUT1        │
    │ OUT4│      │OUT2        │
    │     │      │            │
    │  GND │     │ VM         │
    │  12V │     │ 5V         │
    └──────┴─────┴────────────┘
```

### Tabla de Conexiones L298N ↔ Arduino

| Pin L298N | Pin Arduino | Tipo | Descripción |
|-----------|-------------|------|-------------|
| **ENA**   | Pin 5 | PWM (Salida) | Habilitación y velocidad Motor Izquierdo |
| **IN1**   | Pin 7 | Digital (Salida) | Dirección Motor Izquierdo 1 |
| **IN2**   | Pin 8 | Digital (Salida) | Dirección Motor Izquierdo 2 |
| **IN3**   | Pin 9 | Digital (Salida) | Dirección Motor Derecho 1 |
| **IN4**   | Pin 11 | Digital (Salida) | Dirección Motor Derecho 2 |
| **ENB**   | Pin 6 | PWM (Salida) | Habilitación y velocidad Motor Derecho |
| **GND**   | GND | Tierra | Tierra común |
| **5V**     | 5V | Potencia | Alimentación lógica (opcional) |
| **VM**     | Batería+ | Potencia | Alimentación motores (7.4V-12V) |

---

## 2. Conexiones de los Motores

### Motores DC con Reductora

```
┌─────────────────────────────────────────────┐
│           CHASIS DEL COCHE                   │
│                                             │
│  ┌──────────────┐          ┌──────────────┐ │
│  │   RUEDA      │          │   RUEDA      │ │
│  │   IZQUIERDA  │          │   DERECHA    │ │
│  │              │          │              │ │
│  │  [Motor IZQ] │          │  [Motor DER] │ │
│  │      │       │          │      │       │ │
│  │      ├───────┴──────────┴───────┤      │ │
│  │      │       CHASIS       │      │ │
│  │      │                     │      │ │
│  │      │              [RUEDA LOCAS]    │ │
│  │      │                 (trasera)      │ │
│  └──────┴────────────────────────────┴──────┘ │
└─────────────────────────────────────────────┘
```

### Conexiones de Motores al L298N

```
Motor Izquierdo (Lado Izquierdo del Coche)
────────────────────────────────────────────
Cable Rojo   →  OUT1 del L298N
Cable Negro  →  OUT2 del L298N

Motor Derecho (Lado Derecho del Coche)
────────────────────────────────────────────
Cable Rojo   →  OUT3 del L298N
Cable Negro  →  OUT4 del L298N

NOTA: Si el motor gira en dirección opuesta,
      invierte los cables (rojo↔negro)
```

---

## 3. Sistema de Alimentación

### Diagrama de Alimentación

```
    ┌─────────────────────────────────────────┐
    │         SISTEMA DE ENERGÍA              │
    │                                         │
    │  [BATERÍA 7.4V Li-Ion]                  │
    │         │                               │
    │         ├──────> L298N (Pin VM)         │
    │         │                               │
    │         ├──────> [INTERRUPTOR]          │
    │         │         │                     │
    │         │         └──────> Arduino Vin  │
    │         │                               │
    │  [BATERÍA 7.4V]                         │
    │         │                               │
    │         └──────> GND (común)            │
    │                                         │
    │  ┌───────────────────────────┐          │
    │  │   Tierra Común (GND)     │          │
    │  │   - Arduino GND          │          │
    │  │   - L298N GND            │          │
    │  │   - Batería (-)          │          │
    │  └───────────────────────────┘          │
    └─────────────────────────────────────────┘
```

### Opciones de Batería para el Coche

**Opción 1: Batería Li-Ion 18650 (Recomendada)**
- 2x Baterías 18650 (3.7V cada una) en serie
- Total: 7.4V
- Capacidad: 2000-3000mAh
- Recargable y ligera

**Opción 2: 6 Baterías AA**
- 6x Baterías AA en serie
- Total: 9V
- Fácil de conseguir
- No recargable (generalmente)

**Opción 3: Paquete de baterías RC**
- Batería NiMH 7.2V
- Específica para RC
- Alta capacidad de descarga

### Opción de Batería para micro:bit (Controlador)

```
┌─────────────────┐
│   micro:bit     │
│                 │
│  ┌──────────┐   │
│  │ Soporte  │   │
│  │  2xAA    │   │
│  │ (3V)     │   │
│  └──────────┘   │
└─────────────────┘
```

---

## 4. Opciones de Comunicación

### Opción A: Comunicación por Radio Nativa (Recomendada)

Los micro:bit tienen radio integrada, por lo que no necesitas hardware extra.

```
┌───────────────┐         ┌─────────────────┐
│   micro:bit   │         │   micro:bit    │
│   Controlador │────────>│   en Coche     │
│                │  Radio  │   (Receptor)   │
│                │         │        │        │
└───────────────┘         │        │        │
                          │        │
                          └──> Arduino
                             Serial/UART
```

**Ventajas:**
- Sin hardware adicional
- Fácil de configurar
- Bajo consumo

**Configuración en código:**
```python
# micro:bit controlador
radio.on()
radio.config(channel=7, power=7)
```

---

### Opción B: Módulo RF 433MHz

Si quieres usar un micro:bit Arduino solamente:

```
┌───────────────┐         ┌─────────────────┐
│   micro:bit   │         │   Arduino UNO   │
│                │         │                 │
│  ┌──────────┐ │         │  ┌───────────┐ │
│  │  RF TX   │ │────────>│  │  RF RX    │ │
│  │ 433MHz   │ │  RF     │  │ 433MHz    │ │
│  │          │ │         │  │           │ │
│  └──────────┘ │         │  └───────────┘ │
└───────────────┘         └─────────────────┘
```

**Conexiones micro:bit ↔ Módulo RF TX:**

| Pin micro:bit | Pin RF TX | Descripción |
|---------------|-----------|-------------|
| Pin 0 | DATA | Transmisión de datos |
| 3V | VCC | Alimentación 3.3V |
| GND | GND | Tierra |

**Conexiones Arduino ↔ Módulo RF RX:**

| Pin Arduino | Pin RF RX | Descripción |
|-------------|-----------|-------------|
| Pin 2 | DATA | Recepción de datos |
| 5V | VCC | Alimentación 5V |
| GND | GND | Tierra |

---

### Opción C: Comunicación por Bluetooth

Ambos micro:bit pueden usar Bluetooth nativo.

```
┌───────────────┐         ┌─────────────────┐
│   micro:bit   │         │   micro:bit    │
│   Controlador │────────>│   en Coche     │
│                │Bluetooth│                │
│                │         │        │        │
└───────────────┘         │        │        │
                          │        │
                          └──> Arduino
                             Serial/UART
```

**Ventajas:**
- Rango mayor (~10-15m)
- Más estable que RF 433MHz

**Desventajas:**
- Configuración más compleja
- Mayor consumo de energía

---

## 5. Conexiones de LED y Sensores Adicionales (Opcional)

### LED de Estado Frontal

```
LED Frontal
    │
    ├── Resistor 220Ω
    │
    └── Arduino Pin 12
```

### LED de Estado Trasero (Luz de freno)

```
LED Trasero
    │
    ├── Resistor 220Ω
    │
    └── Arduino Pin 10
```

### Sensor Ultrasónico HC-SR04 (Opcional - Para evitar obstáculos)

```
HC-SR04          Arduino
─────────       ─────────
VCC      ────>  5V
GND      ────>  GND
TRIG     ────>  Pin 3
ECHO     ────>  Pin 4
```

---

## 6. Diagrama Completo de Conexiones

```
                    ┌─────────────────────────────────┐
                    │       BATERÍA 7.4V              │
                    └─────────────┬───────────────────┘
                                  │
                    ┌─────────────┴─────────────┐
                    │                           │
         ┌──────────▼──────────┐     ┌──────────▼──────────┐
         │    INTERRUPTOR      │     │    L298N            │
         └──────────┬──────────┘     │  VM    ─────────────┤
                    │                │  GND   ─────────────┼──┐
                    │                │  5V    ─────────────┤  │
                    │                │  ENA   ─> Pin 5 PWM  │  │
         ┌──────────▼──────────┐     │  ENB   ─> Pin 6 PWM  │  │
         │   Arduino UNO       │     │  IN1   ─> Pin 7      │  │
         │                    │     │  IN2   ─> Pin 8      │  │
         │  Vin ───────────────┘     │  IN3   ─> Pin 9      │  │
         │  GND ────────────────────┼─┼───────┼────────────┤  │
         │  5V ─────────────────────┘ │  IN4   ─> Pin 11     │  │
         │                            └─────────────────────┘  │
         │                                                  │  │
         │  ┌──────────────────────────────────────────┐  │  │
         │  │          MOTORES                          │  │  │
         │  │                                          │  │  │
         │  │   [MOTOR IZQ]   [MOTOR DER]             │  │  │
         │  │        │            │                    │  │  │
         │  │   OUT1│ │OUT2  OUT3│ │OUT4              │  │  │
         │  │        └──┬─────────┘                    │  │  │
         │  │           │                              │  │  │
         │  └───────────┼──────────────────────────────┘  │  │
         │              │                                 │  │
         │              └─────────────────────────────────┘  │
         │                                                   │
         │  ┌────────────────────────────────────────────┐  │
         │  │  micro:bit (en el coche - opcional)       │  │
         │  │                                            │  │
         │  │  GND ─────────────────────────────────────┼──┘
         │  │  TX  ─────────────────────────────────────┼──> Arduino RX (Pin 0)
         │  │  RX  ─────────────────────────────────────┼──< Arduino TX (Pin 1)
         │  │  3V  ─────────────────────────────────────┘
         │  └────────────────────────────────────────────┘
         │
         │  ┌────────────────────────────────────────────┐
         │  │  micro:bit (Controlador remoto)          │
         │  │                                            │
         │  │  [Batería 2xAA - 3V]                      │
         │  │                                            │
         │  │  Botón A  ───────────> Comando F          │
         │  │  Botón B  ───────────> Comando B          │
         │  │  Logo T  ───────────> Comando T            │
         │  │  Radio   ───────────> Comando L/R          │
         │  └────────────────────────────────────────────┘
         │
         └──────────────────────────────────────────────────┘

CONTROLADOR REMOTO                      COCHE RC
┌─────────────────┐                   ┌─────────────────┐
│   micro:bit     │                   │  micro:bit/     │
│   (Control)     │  Radio/Bluetooth  │  Arduino +      │
│                 │──────────────────>│  L298N + Motores│
│                 │                   │                 │
│  [Botón A/B]    │                   │  [Batería 7.4V] │
│  [Gestos]       │                   │                 │
│  [Logo Touch]   │                   │                 │
│  [Radio]        │                   │                 │
│  [2xAA]         │                   │                 │
└─────────────────┘                   └─────────────────┘
```

---

## 7. Resumen de Pines Arduino

```
Arduino UNO - Resumen de Conexiones
━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━

Pines PWM (Control de Velocidad):
  Pin 5  ──> ENA (Motor Izquierdo)
  Pin 6  ──> ENB (Motor Derecho)

Pines Digitales (Dirección):
  Pin 7  ──> IN1 (Motor Izquierdo - Dirección)
  Pin 8  ──> IN2 (Motor Izquierdo - Dirección)
  Pin 9  ──> IN3 (Motor Derecho - Dirección)
  Pin 11 ──> IN4 (Motor Derecho - Dirección)

Pines de Comunicación:
  Pin 0  ──> RX (Serial - desde micro:bit en coche)
  Pin 1  ──> TX (Serial - hacia micro:bit en coche)
  Pin 2  ──> RF Receiver (si se usa módulo 433MHz)

Pines de Estado:
  Pin 13 ──> LED Integrado (Status LED)

Pines de Alimentación:
  5V    ──> L298N (Lógica), Sensores
  3.3V  ──> (No usar para L298N)
  GND   ──> Tierra común
  Vin   ──> Entrada batería 7.4V-12V
```

---

## 8. Lista de Verificación Antes de Conectar

Antes de conectar todo, verifica:

- [ ] Batería desconectada del interruptor
- [ ] Polaridad correcta de las baterías (+/-)
- [ ] Conexiones L298N correctas
- [ ] Tierra común (GND) conectada entre todos los componentes
- [ ] Motores no están bloqueados o atascados
- [ ] Código Arduino cargado en el Arduino
- [ ] Código micro:bit cargado en el micro:bit controlador
- [ ] Interruptor en posición OFF
- [ ] No hay cables sueltos o pelados

---

## 9. Secuencia de Encendido

1. **Encender el controlador (micro:bit remoto)**
   - Presiona el botón de reset o conecta la batería
   - Verifica que el LED del micro:bit se encienda

2. **Encender el coche**
   - Activa el interruptor principal
   - El LED del Arduino debería parpadear 3 veces
   - Verifica que el micro:bit en el coche (si se usa) se encienda

3. **Probar**
   - Presiona el botón A del controlador → El coche debe avanzar
   - Presiona el botón B → El coche debe retroceder
   - Inclina el controlador → El coche debe girar
   - Presiona A+B → El coche debe detenerse

---

## 10. Solución de Problemas

| Problema | Posible Causa | Solución |
|----------|---------------|----------|
| El coche no se mueve | Batería descargada | Carga o reemplaza la batería |
| El coche gira mal | Motores invertidos | Invierte los cables del motor |
| El control no responde | Radio fuera de rango | Acerca el controlador |
| Motores ruidosos | Velocidad muy baja | Aumenta la velocidad en el código |
| LED de estado siempre encendido | Cortocircuito | Revisa conexiones y desconecta batería |

---

**Nota Importante:** Siempre desconecta la batería antes de hacer cambios en las conexiones.
