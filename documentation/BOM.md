# 🛒 Lista de Materiales y Componentes

## 📋 Resumen General

| Categoría | Cantidad | Costo Aprox. |
|-----------|----------|--------------|
| Microcontroladores | 2 micro:bit + 1 Arduino | $45-60 |
| Motores y Escudo | 1 L298N + 2 Motores DC | $15-25 |
| Estructura del Coche | 1 Chasis + 4 Ruedas | $10-30 |
| Alimentación | Baterías y accesorios | $15-25 |
| Electrónica y Cables | Cables y misceláneos | $5-10 |
| **Total Estimado** | | **$90-150** |

---

## 1. Microcontroladores

### Obligatorios

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **micro:bit** | V2 (opcional V1) | 1 | Controlador remoto | $15-20 |
| **Arduino UNO** | Compatible (o genuino) | 1 | Controlador del coche | $10-15 |

### Opcionales

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **micro:bit** | V2 (opcional V1) | 1 | Receptor en el coche (si se usa comunicación radio-radio) | $15-20 |

**Nota:** Si no quieres usar un segundo micro:bit en el coche, puedes conectar el micro:bit del controlador directamente al Arduino por serial, o usar un módulo RF 433MHz.

---

## 2. Motores y Control de Motores

### Motor Shield / Driver

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **L298N Motor Shield** | 2A por motor, 5-35V | 1 | Control de motores | $5-8 |
| O: **L298N Module** | Versión compacta | 1 | Alternativa más barata | $3-5 |

**Alternativas al L298N:**
- TB6612FNG (más eficiente, más caro) - $8-12
- L293D (similar al L298N pero menos potente) - $4-6

### Motores DC

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Motor DC con reductora** | 6V-12V, RPM: 100-200 | 2 | Para ruedas motrices | $3-5 c/u |

**Especificaciones recomendadas:**
- Voltaje: 6V-12V
- Torque: 1-3 kg/cm
- Eje: 3mm o 4mm (compatibilidad con ruedas)
- RPM: 100-200 RPM (con reductora)

### Ruedas

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Rueda con eje** | 65mm-100mm diámetro | 2 | Ruedas motrices | $2-4 c/u |
| **Rueda loca** | Caster wheel | 1 | Rueda trasera | $1-2 |

**Tamaños comunes de ruedas:**
- 65mm - Para interiores, buena maniobrabilidad
- 78mm - Tamaño estándar, versátil
- 100mm - Para exteriores, supera obstáculos mejor

---

## 3. Estructura del Coche (Chasis)

### Opciones de Chasis

#### Opción 1: Chasis Pre-fabricado (Recomendado)

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Chasis 2WD** | Acrílico/plástico, para 2 ruedas | 1 | Incluye montajes para motores | $8-15 |

**Plataformas donde comprar:**
- Amazon, eBay, AliExpress
- Busca: "2WD Robot Car Chassis Kit"

#### Opción 2: Chasis Impreso en 3D

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Archivos STL** | Diseño de chasis | 1 | Imprimir en 3D | $0 (si tienes impresora) |

**Archivos recomendados:**
- Thingiverse: "Arduino Car Chassis"
- Cults3D: "2WD Robot Car"

#### Opción 3: Chasis Casero (DIY)

| Material | Especificaciones | Notas |
|----------|------------------|-------|
| Madera contrachapada | 3-5mm de grosor | Fácil de cortar con sierra |
| Acrílico | 3mm | Más resistente pero necesita herramientas especiales |
| Cartón reforzado | + cinta adhesiva | Opción temporal, para pruebas |

**Costo de materiales DIY:** $0-5

---

## 4. Sistema de Alimentación

### Baterías para el Coche

#### Opción 1: Batería Li-Ion 18650 (Recomendada)

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Batería 18650** | 3.7V, 2000-3000mAh | 2 | En serie para 7.4V | $4-6 c/u |
| **Soporte 2x 18650** | Conector JST o PCB | 1 | Para conectar las baterías | $1-2 |
| **Cargador 18650** | USB o de pared | 1 | Para recargar las baterías | $5-10 |
| **Interruptor** | SPST, 10A | 1 | Para encender/apagar el coche | $1-2 |

**Total Opción 1:** $15-28

#### Opción 2: 6 Baterías AA

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Baterías AA** | 1.5V, alcalinas | 6 | En serie para 9V | $5-8 |
| **Portapilas 6xAA** | Con cable de salida | 1 | Para conectar al sistema | $2-3 |
| **Interruptor** | SPST, 5A | 1 | Para encender/apagar | $1-2 |

**Total Opción 2:** $8-13

#### Opción 3: Paquete RC (NiMH)

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Paquete RC** | 7.2V, 1800-3000mAh | 1 | Específico para RC | $12-20 |
| **Cargador RC** | Compatible con NiMH | 1 | Para cargar el paquete | $10-15 |
| **Interruptor** | SPST, 10A | 1 | Para encender/apagar | $1-2 |

**Total Opción 3:** $23-37

### Batería para micro:bit (Controlador)

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Baterías AA** | 1.5V, alcalinas | 2 | Para el micro:bit remoto | $1-2 |
| **Soporte 2xAA** | Compatible con micro:bit | 1 | Se engancha al micro:bit | $2-4 |

**Costo total del controlador:** $3-6

---

## 5. Electrónica y Cables

### Cables

| Tipo | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------|------------------|----------|-------|--------------|
| **Cables Jumper** | Macho-macho, 20-30cm | 20-30 | Para protoboard y conexiones | $2-4 |
| **Cables Jumper** | Macho-hembra, 20-30cm | 10-15 | Para conectar a módulos | $2-4 |
| **Cables Dupont** | Para motores | 4 | Para conectar motores al L298N | $1-2 |

**Nota:** Puedes comprar un kit completo de cables jumper por $5-10 que incluye todos los tipos.

### Componentes Adicionales (Opcionales)

| Componente | Especificaciones | Cantidad | Notas | Costo Aprox. |
|------------|------------------|----------|-------|--------------|
| **Protoboard** | 400-830 puntos | 1 | Para pruebas y prototipado | $2-5 |
| **LED 5mm** | Rojo, blanco | 2-4 | Luces frontales y traseras | $0.10 c/u |
| **Resistencias** | 220Ω, 330Ω | 10-20 | Para LEDs | $1-2 (paquete) |
| **Pulsador** | 6x6mm | 1-2 | Botones adicionales | $0.20 c/u |
| **Condensador** | 100µF, 16V | 2 | Filtrado de ruido en motores | $0.50 c/u |

---

## 6. Herramientas Necesarias

### Herramientas Básicas

| Herramienta | Especificaciones | Notas | Costo Aprox. |
|-------------|------------------|-------|--------------|
| **Destornillador** | PH0, PH1 (pala cruz) | Para atornillar motores y chasis | $2-5 |
| **Alicate de corte** | Para cortar cables | Para ajustar longitudes de cable | $3-7 |
| **Alicate de punta** | Para manipular cables | Para doblar y asegurar conexiones | $3-7 |
| **Pegamento caliente** | Pistola y varillas | Para fijar componentes (opcional) | $5-10 |
| **Cinta aislante** | Eléctrica | Para asegurar conexiones | $1-3 |
| **Multímetro** | Básico | Para medir voltaje y continuidad | $10-20 |

### Herramientas Opcionales

| Herramienta | Especificaciones | Notas | Costo Aprox. |
|-------------|------------------|-------|--------------|
| **Soldador** | 30-40W | Para conexiones permanentes | $10-20 |
| **Estaño** | 60/40 o sin plomo | Para soldar | $5-10 |
| **Bomba de desoldar** | Para corregir errores | Opcional | $3-5 |
| **Impresora 3D** | Para chasis personalizado | Si no tienes, usa chasis prefabricado | $150-300 |

---

## 7. Software (Gratis)

| Software | Versión | Uso | Enlace |
|----------|---------|-----|--------|
| **Arduino IDE** | 1.8.x o 2.x | Para programar el Arduino | https://www.arduino.cc/en/software |
| **MakeCode Editor** | Online o App | Para programar el micro:bit (bloques) | https://makecode.microbit.org/ |
| **Mu Editor** | Para Python | Para programar el micro:bit (MicroPython) | https://codewith.mu/ |
| **Python** | 3.7+ | Si prefieres programar en Python | https://www.python.org/ |

---

## 8. Lista de Compras Completa (Con Enlaces Sugeridos)

### Compra Todo en Uno (Kits)

**Opción 1 - Kit Completo de Robot Car:**
- Incluye: Chasis, 2 motores, ruedas, L298N, Arduino, cables, baterías
- Costo: $25-40
- Buscar en: "Arduino Robot Car Kit 2WD L298N"

**Opción 2 - Kit micro:bit + Coche:**
- Incluye: Chasis, motores, ruedas, L298N, 1 micro:bit
- Necesitas: Arduino (por separado)
- Costo: $30-50
- Buscar en: "micro:bit Robot Car Kit"

### Compra por Componentes (Si ya tienes algunas cosas)

#### Si solo necesitas el chasis y motores:
```
Chasis 2WD + Motores + Ruedas + L298N → $15-25
```

#### Si ya tienes Arduino pero necesitas micro:bit:
```
micro:bit V2 + Soporte 2xAA → $17-24
```

#### Si ya tienes todo excepto baterías:
```
2x 18650 + Soporte + Cargador → $10-18
o
6x Baterías AA + Portapilas → $7-11
```

---

## 9. Costo Detallado por Opción

### Opción Económica (~$90-110)
- Chasis + Motores + L298N: $15
- Arduino (compatible): $10
- micro:bit V1 (controlador): $12
- Baterías 18650 x2: $8
- Cables y misceláneos: $5
- Interruptor: $1
- Herramientas básicas: $20-30
- **Total: $71-91**

### Opción Estándar (~$110-140)
- Chasis + Motores + L298N (kit): $25
- Arduino (compatible): $10
- micro:bit V2 (controlador): $18
- Baterías 18650 x2 + cargador: $15
- Cables y misceláneos: $8
- Herramientas: $25
- **Total: $101-126**

### Opción Premium (~$150-180)
- Chasis premium + Motores de calidad: $35
- Arduino Genuino: $25
- micro:bit V2 x2 (controlador + receptor): $36
- Baterías LiPo de alta capacidad: $25
- Cables y componentes premium: $12
- Herramientas de calidad: $35
- **Total: $168-188**

---

## 10. Consejos para Ahorrar Dinero

### 💡 Compra Kits Completos
Los kits suelen ser más económicos que comprar cada componente por separado.

### 💡 Usa Componentes que Ya Tengas
Si ya tienes un Arduino, cables o protoboard, no los compres de nuevo.

### 💡 Compra en Plataformas de Descuento
- AliExpress: Más barato pero demora más (2-4 semanas)
- Amazon: Más rápido pero un poco más caro
- Tiendas locales: Soporte local pero precios más altos

### 💡 Usa Versiones Compatible en Lugar de Originales
- Arduino UNO compatible → $10-15 (vs. $25-30 genuino)
- micro:bit V1 funciona bien → $12-15 (vs. $18-20 V2)

### 💡 Compra con Amigos
Compra en grupo y divide los costos de cables y componentes que vienen en paquetes.

---

## 11. Lista de Verificación Antes de Comprar

Antes de hacer tu compra, verifica:

- [ ] Has decidido si usarás 1 o 2 micro:bit
- [ ] Sabes qué tipo de baterías quieres usar (18650, AA, o paquete RC)
- [ ] Ya tienes un Arduino o necesitas comprar uno
- [ ] Sabes qué tamaño de chasis quieres (impreso 3D o prefabricado)
- [ ] Has verificado que los motores sean compatibles con el chasis
- [ ] Tienes las herramientas básicas (destornillador, alicate)
- [ ] Sabes si quieres soldar o usar conectores

---

## 12. Tiendas Recomendadas

### Globales
- **Amazon** - Rápido, variedad, precios medios
- **AliExpress** - Muy barato, demora 2-4 semanas
- **eBay** - Opciones nuevas y usadas
- **SparkFun** - Calidad garantizada, especializado en electrónica

### Locales (España)
- **Domótica Alhambra** - Excelente para componentes Arduino
- **Bricogeek** - Variedad de kits y componentes
- **Cebek** - Materiales educativos y kits

### Locales (México)
- **Electrónica LTY** - Amplio catálogo de componentes
- **HeTPro** - Especialistas en Arduino y Raspberry Pi
- **GDL Robotics** - Kits para robótica

### Locales (Argentina)
- **ELECTRONICA Y MECANICA MARIO** - Componentes para proyectos
- **MicroArduino** - Especializados en Arduino
- **MCI Electronics** - Varias sucursales

---

**Nota:** Los precios son aproximados y pueden variar según la tienda y el país. Busca siempre las mejores ofertas y compara precios antes de comprar.
