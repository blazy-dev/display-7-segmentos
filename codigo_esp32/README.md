# 📚 Explicación Detallada del Código ESP32 - Display 7 Segmentos

## 🎯 ¿Qué hace este programa?
Este programa controla un display de 7 segmentos usando un ESP32. Puedes navegar entre diferentes números (0-9) y letras (a-f) usando dos botones: uno para subir y otro para bajar.

---

## 🔧 **PARTE 1: Configuración de Pines (Líneas 1-14)**

```cpp
// Pines del display
int segA = 14;
int segB = 27;
int segC = 26;
int segD = 25;
int segE = 33;
int segF = 32;
int segG = 13;
```

### 📍 **¿Qué son las variables?**
- Las variables son como "cajas" donde guardamos información
- `int` significa que guardamos números enteros
- `segA = 14` significa: "La caja llamada segA contiene el número 14"
- El número 14 representa el pin físico del ESP32 al que conectamos el segmento A

### 🔌 **¿Qué es un pin?**
- Un pin es como una "salida eléctrica" del ESP32
- Cada pin puede enviar voltaje (ON) o no enviarlo (OFF)
- El ESP32 tiene muchos pines numerados (GPIO14, GPIO27, etc.)

```cpp
int segmentos[] = {segA, segB, segC, segD, segE, segF, segG};
```

### 📦 **¿Qué es un vector (array)?**
- Un vector es como una "fila de cajas" numeradas
- `segmentos[]` es un vector que contiene todos los pines de los segmentos
- Es como tener 7 cajas en fila:
  - Caja 0: contiene segA (14)
  - Caja 1: contiene segB (27)
  - Caja 2: contiene segC (26)
  - ... y así sucesivamente

**¿Por qué usar un vector?** En lugar de tener 7 variables separadas, tenemos una sola que las contiene todas. ¡Es más fácil de manejar!

```cpp
// Pines de los botones
int botonUp = 36;
int botonDown = 39;
```
- `botonUp = 36`: El botón "subir" está conectado al pin 36
- `botonDown = 39`: El botón "bajar" está conectado al pin 39

---

## 📊 **PARTE 2: Tabla de Caracteres (Líneas 16-43)**

```cpp
byte caracteres[][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  // ... más números y letras
};
```

### 🏢 **¿Qué es una matriz?**
- Una matriz es como una "tabla" o "cuadrícula" de números
- `caracteres[][7]` significa: "una tabla con filas de 7 columnas"
- Es como tener una hoja de Excel con filas y columnas

### 🔢 **¿Cómo funciona para mostrar números?**

Imagina el display como esto:
```
   aaa
  f   b
  f   b
   ggg
  e   c
  e   c
   ddd
```

Para mostrar el número "0", necesitamos encender los segmentos: a, b, c, d, e, f
- `{1,1,1,1,1,1,0}` significa:
  - a=1 (encendido)
  - b=1 (encendido) 
  - c=1 (encendido)
  - d=1 (encendido)
  - e=1 (encendido)
  - f=1 (encendido)
  - g=0 (apagado)

### 📝 **¿Qué significa cada número?**
- `1` = SEGMENTO ENCENDIDO (LED prendido)
- `0` = SEGMENTO APAGADO (LED apagado)

```cpp
char simbolos[] = {
  '0','1','2','3','4','5','6','7','8','9',
  'a','b','c','d','e','f'
};
```

### 🔤 **Vector de símbolos**
- `char` significa "carácter" (letra o número)
- Este vector contiene los símbolos que podemos mostrar
- La posición 0 tiene '0', la posición 1 tiene '1', etc.

---

## ⚙️ **PARTE 3: Variables de Control (Líneas 45-46)**

```cpp
int totalCaracteres = sizeof(simbolos);
int indiceActual = 0;
```

### 🔢 **¿Qué hace `sizeof()`?**
- `sizeof(simbolos)` cuenta cuántos elementos tiene el vector
- Si `simbolos` tiene 16 elementos, `totalCaracteres = 16`

### 📍 **¿Qué es `indiceActual`?**
- Es como un "puntero" que dice qué carácter estamos mostrando ahora
- `indiceActual = 0` significa "estamos mostrando el primer carácter"
- `indiceActual = 5` significa "estamos mostrando el sexto carácter"

---

## 🚀 **PARTE 4: Función setup() - Configuración Inicial (Líneas 48-58)**

```cpp
void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(segmentos[i], OUTPUT);
  }
  // ... más configuración
}
```

### 🔄 **¿Qué es un ciclo `for`?**
- Un ciclo repite una acción varias veces
- `for (int i = 0; i < 7; i++)` significa:
  - Empezar con i = 0
  - Mientras i sea menor que 7
  - Después de cada repetición, aumentar i en 1

### 🔧 **¿Qué hace `pinMode()`?**
- Le dice al ESP32 cómo usar cada pin
- `OUTPUT` = "este pin va a enviar señales" (como un altavoz)
- `INPUT` = "este pin va a recibir señales" (como un micrófono)

### 🎯 **En resumen:**
El ciclo configura los 7 pines de los segmentos como salidas, y los 2 pines de los botones como entradas.

---

## 🔄 **PARTE 5: Función loop() - Programa Principal (Líneas 60-74)**

```cpp
void loop() {
  if (digitalRead(botonUp) == LOW) {
    indiceActual++;
    if (indiceActual >= totalCaracteres) indiceActual = 0;
    mostrarCaracter(indiceActual);
    delay(300);
  }
  // ... código para botón down
}
```

### 🔍 **¿Qué hace `digitalRead()`?**
- Lee el estado de un pin
- `HIGH` = pin recibe voltaje (botón NO presionado)
- `LOW` = pin no recibe voltaje (botón presionado)

### ➕ **¿Qué hace `++`?**
- `indiceActual++` es lo mismo que `indiceActual = indiceActual + 1`
- Aumenta el valor en 1

### 🔄 **¿Qué hace `delay()`?**
- Pausa el programa por un tiempo
- `delay(300)` = pausa por 300 milisegundos (0.3 segundos)
- **¿Por qué?** Para evitar que el botón se lea muchas veces muy rápido

### 🎯 **Lógica del botón UP:**
1. Si se presiona el botón UP
2. Aumentar el índice actual
3. Si llegamos al final, volver al principio
4. Mostrar el nuevo carácter
5. Esperar un poco

---

## 🎨 **PARTE 6: Función mostrarCaracter() (Líneas 76-80)**

```cpp
void mostrarCaracter(int index) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segmentos[i], caracteres[index][i]);
  }
}
```

### 🎯 **¿Qué es una función?**
- Una función es como una "receta" que hace una tarea específica
- `mostrarCaracter(int index)` significa: "dame un número y yo mostraré ese carácter"

### 🔧 **¿Qué hace `digitalWrite()`?**
- Envía voltaje (o no) a un pin
- `digitalWrite(pin, HIGH)` = encender el LED
- `digitalWrite(pin, LOW)` = apagar el LED

### 🎭 **¿Cómo funciona la magia?**
1. `caracteres[index][i]` busca en la matriz:
   - `index` = qué carácter mostrar (0, 1, 2, etc.)
   - `i` = qué segmento (a, b, c, d, e, f, g)
2. Si el valor es 1, enciende el segmento
3. Si el valor es 0, apaga el segmento

---

## 🌟 **Resumen: Flujo del Programa**

1. **Inicio**: Se configuran los pines y se muestra el primer carácter
2. **Ciclo infinito**: El programa siempre está leyendo los botones
3. **Botón presionado**: Cambia el carácter y lo muestra
4. **Repetición**: Vuelve al paso 2

### 🎯 **Conceptos Clave Aprendidos:**
- ✅ **Variables**: Cajas para guardar información
- ✅ **Vectores**: Filas de cajas numeradas
- ✅ **Matrices**: Tablas con filas y columnas
- ✅ **Funciones**: Recetas que hacen tareas específicas
- ✅ **Ciclos**: Repetir acciones varias veces
- ✅ **Condiciones**: Hacer cosas solo si algo es cierto

¡Ahora entiendes cómo funciona todo el programa! 🎉
