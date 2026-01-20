/*
 * ========================================
 * Coche RC con micro:bit y Arduino
 * Controlador del Coche (Receptor)
 * ========================================
 *
 * Este código permite controlar un coche RC utilizando
 * un micro:bit como controlador remoto y Arduino como receptor.
 *
 * Hardware:
 * - Arduino UNO (o compatible)
 * - Motor Shield L298N
 * - 2 Motores DC
 * - Módulo RF 433MHz (opcional, si no se usa Bluetooth)
 *
 * Autor: Tu Nombre
 * Licencia: MIT
 */

// ========================================
// CONFIGURACIÓN DE PINES
// ========================================

// Motor Shield L298N - Motor Izquierdo
#define MOTOR_LEFT_ENA 5    // PWM para velocidad motor izquierdo
#define MOTOR_LEFT_IN1 7    // Dirección motor izquierdo
#define MOTOR_LEFT_IN2 8    // Dirección motor izquierdo

// Motor Shield L298N - Motor Derecho
#define MOTOR_RIGHT_ENA 6   // PWM para velocidad motor derecho
#define MOTOR_RIGHT_IN1 9   // Dirección motor derecho
#define MOTOR_RIGHT_IN2 11  // Dirección motor derecho

// LED de estado
#define STATUS_LED 13       // LED integrado en Arduino

// Comunicación (RF 433MHz - opcional)
#define RF_RECEIVER_PIN 2   // Pin para módulo RF

// ========================================
// VARIABLES GLOBALES
// ========================================

// Velocidad base (0-255)
int baseSpeed = 150;

// Velocidad turbo (0-255)
int turboSpeed = 255;

// Velocidad actual de cada motor
int leftSpeed = 0;
int rightSpeed = 0;

// Variables para comunicación
char command = 'S';  // S = Stop (valor inicial)

// Variables para temporizadores
unsigned long lastCommandTime = 0;
const unsigned long TIMEOUT = 1000;  // 1 segundo sin comando = parar

// ========================================
// CONFIGURACIÓN INICIAL
// ========================================

void setup() {
  // Inicializar comunicación serial para debug
  Serial.begin(9600);
  Serial.println("===================================");
  Serial.println("Coche RC - Controlador Arduino");
  Serial.println("===================================");

  // Configurar pines de motores como salida
  pinMode(MOTOR_LEFT_ENA, OUTPUT);
  pinMode(MOTOR_LEFT_IN1, OUTPUT);
  pinMode(MOTOR_LEFT_IN2, OUTPUT);
  pinMode(MOTOR_RIGHT_ENA, OUTPUT);
  pinMode(MOTOR_RIGHT_IN1, OUTPUT);
  pinMode(MOTOR_RIGHT_IN2, OUTPUT);

  // Configurar LED de estado
  pinMode(STATUS_LED, OUTPUT);

  // Configurar pin del receptor RF (si se usa)
  // pinMode(RF_RECEIVER_PIN, INPUT);

  // Inicializar motores en estado detenido
  stopMotors();

  // Secuencia de inicio en LED
  for (int i = 0; i < 3; i++) {
    digitalWrite(STATUS_LED, HIGH);
    delay(200);
    digitalWrite(STATUS_LED, LOW);
    delay(200);
  }

  Serial.println("Sistema listo. Esperando comandos...");
}

// ========================================
// BUCLE PRINCIPAL
// ========================================

void loop() {
  // Leer comando desde el puerto serial
  if (Serial.available() > 0) {
    command = Serial.read();
    lastCommandTime = millis();  // Actualizar tiempo del último comando
    Serial.print("Comando recibido: ");
    Serial.println(command);

    // Procesar el comando
    processCommand(command);
  }

  // Verificar timeout (si no hay comandos por 1 segundo, detener)
  if (millis() - lastCommandTime > TIMEOUT) {
    if (command != 'S') {
      Serial.println("Timeout - Deteniendo motores");
      command = 'S';
      stopMotors();
    }
  }

  // Pequeño delay para estabilidad
  delay(10);
}

// ========================================
// PROCESAR COMANDOS
// ========================================

void processCommand(char cmd) {
  switch (cmd) {
    case 'F':  // Forward - Adelante
      moveForward(baseSpeed);
      break;

    case 'B':  // Backward - Atrás
      moveBackward(baseSpeed);
      break;

    case 'L':  // Left - Izquierda
      turnLeft(baseSpeed);
      break;

    case 'R':  // Right - Derecha
      turnRight(baseSpeed);
      break;

    case 'S':  // Stop - Parar
      stopMotors();
      break;

    case 'T':  // Turbo - Velocidad máxima adelante
      moveForward(turboSpeed);
      break;

    case '1':  // Velocidad baja (25%)
      baseSpeed = 64;
      updateSpeed();
      Serial.print("Velocidad establecida al 25%: ");
      Serial.println(baseSpeed);
      break;

    case '2':  // Velocidad media (50%)
      baseSpeed = 128;
      updateSpeed();
      Serial.print("Velocidad establecida al 50%: ");
      Serial.println(baseSpeed);
      break;

    case '3':  // Velocidad alta (75%)
      baseSpeed = 191;
      updateSpeed();
      Serial.print("Velocidad establecida al 75%: ");
      Serial.println(baseSpeed);
      break;

    case '4':  // Velocidad máxima (100%)
      baseSpeed = 255;
      updateSpeed();
      Serial.print("Velocidad establecida al 100%: ");
      Serial.println(baseSpeed);
      break;

    default:
      Serial.print("Comando no reconocido: ");
      Serial.println(cmd);
      break;
  }
}

// ========================================
// FUNCIONES DE CONTROL DE MOTORES
// ========================================

// Mover hacia adelante
void moveForward(int speed) {
  Serial.println("Moviendo hacia adelante");

  // Motor izquierdo hacia adelante
  digitalWrite(MOTOR_LEFT_IN1, HIGH);
  digitalWrite(MOTOR_LEFT_IN2, LOW);
  analogWrite(MOTOR_LEFT_ENA, speed);

  // Motor derecho hacia adelante
  digitalWrite(MOTOR_RIGHT_IN1, HIGH);
  digitalWrite(MOTOR_RIGHT_IN2, LOW);
  analogWrite(MOTOR_RIGHT_ENA, speed);

  // LED de estado encendido
  digitalWrite(STATUS_LED, HIGH);

  leftSpeed = speed;
  rightSpeed = speed;
}

// Mover hacia atrás
void moveBackward(int speed) {
  Serial.println("Moviendo hacia atrás");

  // Motor izquierdo hacia atrás
  digitalWrite(MOTOR_LEFT_IN1, LOW);
  digitalWrite(MOTOR_LEFT_IN2, HIGH);
  analogWrite(MOTOR_LEFT_ENA, speed);

  // Motor derecho hacia atrás
  digitalWrite(MOTOR_RIGHT_IN1, LOW);
  digitalWrite(MOTOR_RIGHT_IN2, HIGH);
  analogWrite(MOTOR_RIGHT_ENA, speed);

  // LED de estado encendido
  digitalWrite(STATUS_LED, HIGH);

  leftSpeed = speed;
  rightSpeed = speed;
}

// Girar a la izquierda (motor izquierdo más lento o hacia atrás)
void turnLeft(int speed) {
  Serial.println("Girando a la izquierda");

  // Motor izquierdo hacia atrás
  digitalWrite(MOTOR_LEFT_IN1, LOW);
  digitalWrite(MOTOR_LEFT_IN2, HIGH);
  analogWrite(MOTOR_LEFT_ENA, speed);

  // Motor derecho hacia adelante
  digitalWrite(MOTOR_RIGHT_IN1, HIGH);
  digitalWrite(MOTOR_RIGHT_IN2, LOW);
  analogWrite(MOTOR_RIGHT_ENA, speed);

  // LED de estado parpadeando
  digitalWrite(STATUS_LED, !digitalRead(STATUS_LED));

  leftSpeed = speed;
  rightSpeed = speed;
}

// Girar a la derecha (motor derecho más lento o hacia atrás)
void turnRight(int speed) {
  Serial.println("Girando a la derecha");

  // Motor izquierdo hacia adelante
  digitalWrite(MOTOR_LEFT_IN1, HIGH);
  digitalWrite(MOTOR_LEFT_IN2, LOW);
  analogWrite(MOTOR_LEFT_ENA, speed);

  // Motor derecho hacia atrás
  digitalWrite(MOTOR_RIGHT_IN1, LOW);
  digitalWrite(MOTOR_RIGHT_IN2, HIGH);
  analogWrite(MOTOR_RIGHT_ENA, speed);

  // LED de estado parpadeando
  digitalWrite(STATUS_LED, !digitalRead(STATUS_LED));

  leftSpeed = speed;
  rightSpeed = speed;
}

// Parar motores
void stopMotors() {
  Serial.println("Deteniendo motores");

  // Parar motor izquierdo
  digitalWrite(MOTOR_LEFT_IN1, LOW);
  digitalWrite(MOTOR_LEFT_IN2, LOW);
  analogWrite(MOTOR_LEFT_ENA, 0);

  // Parar motor derecho
  digitalWrite(MOTOR_RIGHT_IN1, LOW);
  digitalWrite(MOTOR_RIGHT_IN2, LOW);
  analogWrite(MOTOR_RIGHT_ENA, 0);

  // LED de estado apagado
  digitalWrite(STATUS_LED, LOW);

  leftSpeed = 0;
  rightSpeed = 0;
}

// Actualizar velocidad actual (se usa al cambiar el nivel de velocidad)
void updateSpeed() {
  // Si los motores están moviéndose, actualizar su velocidad
  if (leftSpeed > 0 && rightSpeed > 0) {
    if (digitalRead(MOTOR_LEFT_IN1) == HIGH) {
      // Está yendo hacia adelante
      analogWrite(MOTOR_LEFT_ENA, baseSpeed);
      analogWrite(MOTOR_RIGHT_ENA, baseSpeed);
    } else {
      // Está yendo hacia atrás
      analogWrite(MOTOR_LEFT_ENA, baseSpeed);
      analogWrite(MOTOR_RIGHT_ENA, baseSpeed);
    }
  }
}

// ========================================
// FUNCIONES AUXILIARES
// ========================================

// Prueba de motores (para debugging)
void testMotors() {
  Serial.println("Iniciando prueba de motores...");

  // Adelante
  moveForward(150);
  delay(1000);

  // Atrás
  moveBackward(150);
  delay(1000);

  // Izquierda
  turnLeft(150);
  delay(1000);

  // Derecha
  turnRight(150);
  delay(1000);

  // Parar
  stopMotors();

  Serial.println("Prueba de motores completada");
}

// ========================================
// FIN DEL CÓDIGO
// ========================================
