# ========================================
# Coche RC con micro:bit y Arduino
# Controlador Remoto (micro:bit)
# ========================================
#
# Este código permite usar el micro:bit como
# controlador remoto para el coche RC.
#
# Autor: Tu Nombre
# Licencia: MIT
# ========================================

from microbit import *
import radio

# ========================================
# CONFIGURACIÓN
# ========================================

# Configurar radio
radio.on()
radio.config(channel=7, power=7)  # Canal 7, potencia máxima

# Velocidad actual (1-4)
speed_level = 2

# Último comando enviado
last_command = 'S'

# ========================================
# FUNCIONES DE COMUNICACIÓN
# ========================================

def send_command(command):
    """Envía un comando al coche"""
    global last_command
    radio.send(command)
    last_command = command
    display_command(command)
    print("Comando enviado:", command)

def display_command(command):
    """Muestra el comando en la pantalla LED"""
    display.clear()

    if command == 'F':
        display.show(Image.ARROW_N)
    elif command == 'B':
        display.show(Image.ARROW_S)
    elif command == 'L':
        display.show(Image.ARROW_W)
    elif command == 'R':
        display.show(Image.ARROW_E)
    elif command == 'S':
        display.show(Image.SQUARE_SMALL)
    elif command == 'T':
        display.show(Image.TARGET)
    else:
        display.show(str(command))

# ========================================
# BUCLE PRINCIPAL
# ========================================

display.scroll("RC Car Controller", wait=False, loop=True)
sleep(1000)
display.show(Image.HAPPY)

while True:
    # Botón A - Adelante
    if button_a.is_pressed() and not button_b.is_pressed():
        send_command('F')

    # Botón B - Atrás
    elif button_b.is_pressed() and not button_a.is_pressed():
        send_command('B')

    # Ambos botones - Parar
    elif button_a.is_pressed() and button_b.is_pressed():
        send_command('S')

    # Gestos (acelerómetro)
    elif accelerometer.was_gesture('left'):
        send_command('L')

    elif accelerometer.was_gesture('right'):
        send_command('R')

    # Logo touch - Turbo
    elif pin_logo.is_touched():
        send_command('T')

    # Nivel de velocidad (A+B al inicio para cambiar velocidad)
    # Usar el micro:bit como control de velocidad inclinando

    # Inclinación fuerte hacia arriba - Aumentar velocidad
    if accelerometer.get_y() < -600:
        if speed_level < 4:
            speed_level += 1
            send_command(str(speed_level))
            sleep(500)  # Evitar múltiples cambios rápidos

    # Inclinación fuerte hacia abajo - Disminuir velocidad
    elif accelerometer.get_y() > 600:
        if speed_level > 1:
            speed_level -= 1
            send_command(str(speed_level))
            sleep(500)  # Evitar múltiples cambios rápidos

    # Timeout para parar si no hay actividad por 2 segundos
    if (running_time() % 2000) < 100:
        if last_command not in ['S', '1', '2', '3', '4']:
            send_command('S')

    # Pequeño delay
    sleep(50)
