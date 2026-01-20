# 🤝 Contribuyendo al Coche RC con micro:bit y Arduino

¡Gracias por tu interés en contribuir a este proyecto! Las contribuciones hacen que la comunidad open source sea un lugar increíble para aprender, inspirar y crear.

## 📋 Índice

- [Cómo Contribuir](#cómo-contribuir)
- [Tipos de Contribuciones](#tipos-de-contribuciones)
- [Proceso de Desarrollo](#proceso-de-desarrollo)
- [Pull Requests](#pull-requests)
- [Reportar Problemas](#reportar-problemas)
- [Estándares de Código](#estándares-de-código)
- [Estilo de Documentación](#estilo-de-documentación)

---

## 🚀 Cómo Contribuir

### Para Principiantes

Si es tu primera vez contribuyendo, ¡no te preocupes! Aquí hay algunas formas sencillas de empezar:

1. **Mejorar la documentación** - Corregir errores gramaticales, agregar más detalles, o traducir a otros idiomas
2. **Reportar bugs** - Si encuentras un problema, créalo como un Issue
3. **Agregar ejemplos** - Agrega ejemplos de uso o variantes del proyecto
4. **Mejorar el código** - Optimizar, agregar comentarios, o refactorizar

### Para Desarrolladores Experimentados

Si ya tienes experiencia, considera:

1. **Nuevas funcionalidades** - Implementar nuevas características como sensores, cámaras, etc.
2. **Mejoras de rendimiento** - Optimizar el código para mejor respuesta
3. **Compatibilidad** - Agregar soporte para diferentes placas o componentes
4. **Testing** - Crear pruebas automatizadas para validar el código

---

## 📦 Tipos de Contribuciones

### 1. Código

- Nuevas funcionalidades
- Optimización de código existente
- Corrección de bugs
- Agregar soporte para nuevos componentes

### 2. Documentación

- Mejorar el README
- Agregar tutoriales adicionales
- Traducir a otros idiomas
- Crear guías de solución de problemas
- Agregar diagramas y esquemas

### 3. Diseño

- Mejorar el chasis del coche
- Diseñar nuevas versiones
- Crear archivos para impresión 3D
- Diseñar circuitos alternativos

### 4. Tests

- Crear tests unitarios
- Validar funcionalidades
- Reportar problemas encontrados

---

## 🛠️ Proceso de Desarrollo

### 1. Configura tu entorno de desarrollo

```bash
# Fork el repositorio
git clone https://github.com/TU_USUARIO/rc-car-microbit-arduino.git

# Ve a la carpeta del proyecto
cd rc-car-microbit-arduino

# Agrega el repositorio original como upstream
git remote add upstream https://github.com/AUTOR_ORIGINAL/rc-car-microbit-arduino.git

# Crea una nueva rama para tu contribución
git checkout -b feature/tu-nueva-funcionalidad
```

### 2. Haz tus cambios

- Modifica el código según tu contribución
- Asegúrate de seguir los [Estándares de Código](#estándares-de-código)
- Agrega documentación si es necesario
- Actualiza el CHANGES.md (si existe) con tus cambios

### 3. Prueba tus cambios

- Para Arduino:
  - Abre el archivo `.ino` en Arduino IDE
  - Verifica que compile sin errores
  - Si es posible, prueba en hardware real

- Para micro:bit:
  - Prueba el código en MakeCode Editor
  - Verifica que cargue correctamente en el micro:bit
  - Prueba todas las funcionalidades

### 4. Commitea tus cambios

```bash
git add .
git commit -m "Agrega: descripción breve de tu cambio"
```

**Formato de mensajes de commit:**
- `feat:` nueva funcionalidad
- `fix:` corrección de un bug
- `docs:` cambios en documentación
- `style:` formato de código, sin lógica
- `refactor:` refactorización de código
- `test:` agregando tests
- `chore:` mantenimiento

**Ejemplos:**
```
feat: agrega soporte para sensor ultrasónico
fix: corrige dirección incorrecta en giro a la derecha
docs: traduce README al español
style: formatea código Arduino según estándares
```

### 5. Sincroniza con el repositorio original

```bash
git fetch upstream
git rebase upstream/main
```

### 6. Push y crea un Pull Request

```bash
git push origin feature/tu-nueva-funcionalidad
```

Luego ve a GitHub y crea un Pull Request desde tu fork.

---

## 📤 Pull Requests

### Al crear un Pull Request

1. **Título claro**: Describe brevemente lo que hace tu PR
2. **Descripción detallada**: Explica el porqué y el cómo de tus cambios
3. **Referencias**: Menciona el Issue relacionado (si aplica)
4. **Screenshots**: Si tu cambio afecta la interfaz o funcionalidad visual

### Plantilla de Pull Request

```markdown
## Descripción
Breve descripción de los cambios realizados.

## Tipo de cambio
- [ ] Bug fix (corrección de error)
- [ ] New feature (nueva funcionalidad)
- [ ] Breaking change (cambio que rompe compatibilidad)
- [ ] Documentation update (actualización de documentación)

## Testing
Describe cómo probaste tus cambios:
- Probado en hardware real: [Sí/No]
- Probado en simulador: [Sí/No]
- Todos los tests pasan: [Sí/No]

## Checklist
- [ ] Mi código sigue los estándares de estilo del proyecto
- [ ] He realizado un self-review de mi código
- [ ] He comentado mi código, particularmente en áreas complejas
- [ ] He actualizado la documentación según es necesario
- [ ] Mis cambios no generan nuevos warnings
- [ ] He probado los cambios en diferentes configuraciones
```

---

## 🐛 Reportar Problemas

### Al reportar un bug

Usa la plantilla de Issue para bugs:

```markdown
## Descripción del problema
Descripción clara y concisa del problema.

### Pasos para reproducir
1. Ve a '...'
2. Click en '....'
3. Desplázate hasta '....'
4. Ve el error

### Comportamiento esperado
Descripción de lo que esperabas que sucediera.

### Comportamiento actual
Descripción de lo que realmente sucedió.

### Capturas de pantalla
Si aplica, agrega capturas de pantalla para explicar el problema.

### Configuración
- Versión de Arduino IDE:
- Versión del código:
- Hardware usado:
- Sistema operativo:

### Logs adicionales
Si aplica, agrega logs o mensajes de error relevantes.
```

### Al sugerir una mejora

Usa la plantilla de Issue para mejoras:

```markdown
## Descripción de la mejora
Descripción clara y concisa de la mejora sugerida.

## Motivación
¿Por qué esta mejora sería útil? ¿Qué problema resuelve?

## Alternativas consideradas
¿Has considerado otras soluciones o alternativas?

## Implementación sugerida
Si tienes una idea de cómo implementarlo, descríbela aquí.
```

---

## 📝 Estándares de Código

### Código Arduino

#### Formato
- Usa 4 espacios para indentación (sin tabs)
- Líneas máximas de 120 caracteres
- Un espacio después de keywords (`if`, `for`, `while`)

#### Nomenclatura
- Variables: `camelCase` (ej: `motorSpeed`)
- Constantes: `UPPER_SNAKE_CASE` (ej: `MAX_SPEED`)
- Funciones: `camelCase` (ej: `moveForward()`)
- Defines: `UPPER_SNAKE_CASE` (ej: `#define MOTOR_PIN 5`)

#### Comentarios
```c
// Comentario de una línea para explicaciones simples

/*
 * Comentario de múltiples líneas
 * para explicaciones detalladas
 * de bloques de código
 */

/**
 * @brief Descripción breve de la función
 * @param speed Velocidad del motor (0-255)
 * @return void
 */
void setMotorSpeed(int speed);
```

#### Estructura de archivos
```c
/*
 * ========================================
 * Descripción del archivo
 * ========================================
 *
 * Información más detallada
 *
 * Autor: Nombre
 * Fecha: YYYY-MM-DD
 * Licencia: MIT
 */

// Includes
#include "header.h"

// Defines
#define CONSTANT value

// Variables globales
int globalVar;

// Setup
void setup() {
    // Código de inicialización
}

// Loop
void loop() {
    // Código principal
}

// Funciones
void myFunction() {
    // Implementación
}
```

### Código micro:bit (Python/MicroPython)

#### Formato
- Usa 4 espacios para indentación
- Sigue PEP 8 cuando sea posible
- Un espacio después de comas

#### Nomenclatura
- Variables: `snake_case` (ej: `motor_speed`)
- Constantes: `UPPER_SNAKE_CASE` (ej: `MAX_SPEED`)
- Funciones: `snake_case` (ej: `move_forward()`)

#### Comentarios
```python
# Comentario de una línea

"""
Comentario de múltiples líneas
para explicaciones detalladas
"""

def move_forward(speed):
    """
    Mueve el coche hacia adelante.

    Args:
        speed (int): Velocidad del motor (0-255)

    Returns:
        None
    """
    # Implementación
    pass
```

### Código MakeCode (Bloques)

- Nombra las variables de forma descriptiva
- Agrupa bloques relacionados
- Usa comentarios de texto dentro del editor cuando sea necesario

---

## 📖 Estilo de Documentación

### README

- Secciones claras con encabezados
- Uso de tablas para listas de materiales
- Badges para información importante
- Códigos de idioma para bloques de código
  - ````arduino` para código Arduino
  - ````python` para código Python/micro:bit
  - ````markdown` para diagramas

### Diagramas y Esquemas

- Usa ASCII art para diagramas simples
- Usa tablas para conexiones
- Agrega leyendas cuando sea necesario

### Ejemplo:

```
    ┌─────────────┐
    │   Arduino   │
    │             │
    │  ┌───────┐  │
    │  │ L298N │  │
    │  └───────┘  │
    └─────────────┘
```

---

## 📌 Preguntas Frecuentes

### ¿Necesito probar todos los cambios en hardware real?

Idealmente sí, pero entendemos que no todos tienen acceso a todo el hardware. Lo importante es que el código compile y sea lógicamente correcto.

### ¿Puedo contribuir si no soy programador?

¡Absolutamente! Las contribuciones no son solo código. Documentación, traducciones, diseño de chasis, reporte de bugs y feedback son igualmente valiosos.

### ¿Qué pasa si mi PR no es aceptado?

No te desanimes! Recibirás feedback constructivo sobre cómo mejorar. Si hay cambios sugeridos, puedes hacerlos y volver a enviar.

### ¿Puedo contribuir a un Issue que ya tiene alguien asignado?

Primero contacta a la persona asignada o abre un Issue preguntando si puedes ayudar. A veces las personas necesitan ayuda o ya no pueden continuar con el Issue.

---

## 📞 Contacto

Si tienes preguntas sobre cómo contribuir:

- Abre un Issue con la etiqueta `question`
- Contacta a los mantenedores del proyecto
- Únete a nuestras discusiones en GitHub (si existen)

---

## 🌟 Reconocimientos

Todas las contribuciones, sin importar su tamaño, son valiosas y reconocidas. ¡Gracias por hacer que este proyecto sea mejor para todos!

---

**Recuerda:** El objetivo es crear un proyecto educativo, accesible y divertido. ¡Diviértete contribuyendo! 🚗💨
