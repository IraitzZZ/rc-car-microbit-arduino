# ========================================
# Coche RC con micro:bit - Instrucciones MakeCode
# ========================================

Este archivo describe cómo configurar el código del micro:bit usando MakeCode (bloques).

## Opción 1: Importar el proyecto en MakeCode

1. Ve a https://makecode.microbit.org/
2. Clic en "Importar" o "Open"
3. Importa el archivo .hex desde la carpeta `microbit/` (cuando esté disponible)
4. O copia los bloques manualmente como se describe abajo

## Opción 2: Crear los bloques manualmente en MakeCode

### En la sección "Inicio" (on start):

Bloque: `radio set group` → valor: `7`
Bloque: `radio set transmit power` → valor: `7`

### En la sección "Siempre" (forever):

**Bloque: if/else**

- **if**: `botón A está presionado`
  - Bloque: `radio send string` → valor: `"F"`
  - Bloque: `mostrar iconos` → icono: flecha norte ⬆️

- **else if**: `botón B está presionado`
  - Bloque: `radio send string` → valor: `"B"`
  - Bloque: `mostrar iconos` → icono: flecha sur ⬇️

- **else if**: `botón A Y botón B están presionados`
  - Bloque: `radio send string` → valor: `"S"`
  - Bloque: `mostrar iconos` → icono: cuadrado pequeño ⬜

- **else if**: `en gesto "inclinado a la izquierda"`
  - Bloque: `radio send string` → valor: `"L"`
  - Bloque: `mostrar iconos` → icono: flecha oeste ⬅️

- **else if**: `en gesto "inclinado a la derecha"`
  - Bloque: `radio send string` → valor: `"R"`
  - Bloque: `mostrar iconos` → icono: flecha este ➡️

- **else if**: `pin del logo es tocado`
  - Bloque: `radio send string` → valor: `"T"`
  - Bloque: `mostrar iconos` → icono: diana 🎯

**Bloque: pause (ms)** → valor: `50`

---

## Controles del Controlador Remoto

| Acción | Control | Comando Enviado |
|--------|---------|-----------------|
| Adelante | Botón A | F |
| Atrás | Botón B | B |
| Izquierda | Inclinar a la izquierda | L |
| Derecha | Inclinar a la derecha | R |
| Parar | Botón A + B | S |
| Turbo | Tocar el logo | T |

---

## Versión Avanzada (con control de velocidad)

Si quieres agregar control de velocidad, agrega estos bloques adicionales:

### Variables:
Crea una variable llamada: `speed_level`

### En "Inicio":
- Bloque: `set speed_level to` → valor: `2`

### En "Siempre" (agregar al if/else):

- **else if**: `acelerómetro Y < -600` (inclinado hacia arriba)
  - Bloque: `if` → `speed_level < 4`
    - Bloque: `change speed_level by` → valor: `1`
    - Bloque: `radio send number` → valor: `speed_level`
  - Bloque: `pause (ms)` → valor: `500`

- **else if**: `acelerómetro Y > 600` (inclinado hacia abajo)
  - Bloque: `if` → `speed_level > 1`
    - Bloque: `change speed_level by` → valor: `-1`
    - Bloque: `radio send number` → valor: `speed_level`
  - Bloque: `pause (ms)` → valor: `500`

Niveles de velocidad:
- 1 = 25% de velocidad (lento)
- 2 = 50% de velocidad (medio)
- 3 = 75% de velocidad (rápido)
- 4 = 100% de velocidad (máximo)

---

## Cómo Instalar en el micro:bit

1. **Crea el código** en MakeCode siguiendo las instrucciones anteriores
2. **Descarga** el archivo .hex (botón "Descargar" en la esquina inferior)
3. **Conecta** el micro:bit al computador con cable USB
4. **Arrastra** el archivo .hex al micro:bit (aparecerá como unidad USB llamada "MICROBIT")
5. **Espera** a que el LED de la parte trasera deje de parpadear
6. **¡Listo!** El micro:bit ya tiene el código instalado

---

## Notas Importantes

- El canal de radio debe ser el mismo en el controlador y el receptor
- La potencia máxima (7) da mayor rango pero consume más batería
- Puedes ajustar el canal (0-83) si hay interferencias
- El rango típico es de 5-15 metros en interiores
- Para mayor rango, asegúrate de que ambos micro:bit tengan baterías frescas

---

## Solución de Problemas

### El coche no responde
- Verifica que ambos micro:bit estén encendidos
- Asegúrate de que el canal de radio sea el mismo
- Revisa la distancia (máximo ~10-15 metros)
- Prueba con nuevas baterías

### Comandos confusos o mezclados
- Cambia el canal de radio (usa un número diferente)
- Mantén los micro:bit separados de otros dispositivos que puedan interferir

### El código no se carga en el micro:bit
- Asegúrate de que el archivo sea .hex (no .py o .txt)
- Desconecta y reconecta el micro:bit
- Intenta con otro cable USB

---

Para más información sobre MakeCode:
- https://makecode.microbit.org/docs
- https://microbit.org/get-started/user-guide/
