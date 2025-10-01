// Pines del display
int segA = 14;
int segB = 27;
int segC = 26;
int segD = 25;
int segE = 33;
int segF = 32;
int segG = 13;

int segmentos[] = {segA, segB, segC, segD, segE, segF, segG};

// Pines de los botones (ejemplo: GPIO36 y GPIO39)
int botonUp = 36;
int botonDown = 39;

// Tabla de caracteres (cátodo común)
// Formato: {a, b, c, d, e, f, g}
byte caracteres[][7] = {
  // Números
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}, // 9

  // Letras minúsculas ajustadas
  {1,1,1,1,1,0,1}, // a
  {0,0,1,1,1,1,1}, // b
  {0,0,0,1,1,0,1}, // c
  {0,1,1,1,1,0,1}, // d
  {1,1,0,1,1,1,1}, // e
  {1,0,0,0,1,1,1}  // f
};

char simbolos[] = {
  '0','1','2','3','4','5','6','7','8','9',
  'a','b','c','d','e','f'
};

int totalCaracteres = sizeof(simbolos);
int indiceActual = 0;

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(segmentos[i], OUTPUT);
  }

  // GPIO36 y GPIO39 no tienen pull-up interno -> usar resistencias externas
  pinMode(botonUp, INPUT);
  pinMode(botonDown, INPUT);

  mostrarCaracter(indiceActual);
}

void loop() {
  if (digitalRead(botonUp) == LOW) {
    indiceActual++;
    if (indiceActual >= totalCaracteres) indiceActual = 0;
    mostrarCaracter(indiceActual);
    delay(300);
  }

  if (digitalRead(botonDown) == LOW) {
    indiceActual--;
    if (indiceActual < 0) indiceActual = totalCaracteres - 1;
    mostrarCaracter(indiceActual);
    delay(300);
  }
}

void mostrarCaracter(int index) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segmentos[i], caracteres[index][i]);
  }
}
