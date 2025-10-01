# Proyecto: Display de 7 Segmentos con ESP32

Este proyecto muestra dos enfoques para controlar un display de 7 segmentos:

1. **Con lógica combinacional (compuertas lógicas y mapas de Karnaugh)**
   - Se diseñan las ecuaciones para cada segmento (a–g).
   - Se utilizan mapas de Karnaugh para simplificar la lógica.
   - Se requiere cablear múltiples compuertas AND, OR, NOT para encender cada segmento.
   - Es un enfoque clásico de electrónica digital, pero poco práctico cuando se quieren mostrar letras o símbolos.

2. **Con un microcontrolador ESP32**
   - Se programa en Arduino un arreglo con los patrones de los segmentos.
   - Solo se necesitan resistencias limitadoras + display + ESP32.
   - Se pueden agregar botones, animaciones y letras de forma sencilla.
   - Este enfoque reduce drásticamente la complejidad del hardware.

---

## 📸 Documentación Visual del Proyecto

### 📋 Tabla de Verdad y Entradas
![Tabla de Verdad](logica_con_compuertas/tabla-de-verdad.jpg)
*Tabla de verdad para el display de 7 segmentos*

![DIP Switch](logica_con_compuertas/dipswitch-7seg-entradas.png)
*Configuración de entradas con DIP switch*

### 🔢 Diseño Lógico y Implementación Física por Segmento

#### Segmento A
![Mapas Karnaugh A](logica_con_compuertas/compuertas-a.png)
*Implementación física del segmento A con compuertas*

![Segmento A Físico](logica_con_compuertas/segmento-a.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento A*

#### Segmento B
![Mapas Karnaugh B](logica_con_compuertas/compuertas-b.png)
*Implementación física del segmento B con compuertas*

![Segmento B Físico](logica_con_compuertas/segmento-b.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento B*

#### Segmento C
![Mapas Karnaugh C](logica_con_compuertas/compuertas-c.png)
*Implementación física del segmento C con compuertas*

![Segmento C Físico](logica_con_compuertas/segmento-c.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento C*

#### Segmento D
![Mapas Karnaugh D](logica_con_compuertas/compuertas-d.png)
*Implementación física del segmento D con compuertas*

![Segmento D Físico](logica_con_compuertas/segmento-d.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento D*

#### Segmento E
![Mapas Karnaugh E](logica_con_compuertas/compuertas-e.png)
*Implementación física del segmento E con compuertas*

![Segmento E Físico](logica_con_compuertas/segmento-e.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento E*

#### Segmento F
![Mapas Karnaugh F](logica_con_compuertas/compuertas-f.png)
*Implementación física del segmento F con compuertas*

![Segmento F Físico](logica_con_compuertas/segmento-f.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento F*

#### Segmento G
![Mapas Karnaugh G](logica_con_compuertas/compuertas-g.png)
*Implementación física del segmento G con compuertas*

![Segmento G Físico](logica_con_compuertas/segmento-g.jpg)
*Mapa de Karnaugh y ecuación lógica para el segmento G*

### 🔧 Vista General del Display
![Segmentos Display](logica_con_compuertas/segmentos-para-display.jpg)
*Vista general de todos los segmentos del display implementados*

### 💻 Implementación con ESP32
![Simulación ESP32](logica_con_compuertas/simulacion-esp32.png)
*Simulación del circuito con ESP32*

![Armado Físico ESP32](logica_con_compuertas/armado-fisico-esp32.jpg)
*Armado físico del proyecto con ESP32*

---

## 🚀 Conclusión
- Usar **compuertas lógicas** es útil para aprender fundamentos de electrónica digital, pero se vuelve complejo y rígido.
- Usar un **microcontrolador como ESP32** hace el proyecto más flexible, compacto y fácil de expandir.
