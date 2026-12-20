/*
==================================================
PROBLEMA 1: FILTRADO DE DETECCIONES
Dificultad: 6/10
Estandar: C++17
==================================================

CONTEXTO:
Simular las detecciones generadas por un modelo
de Computer Vision en un sistema de seguridad
industrial.

ESTRUCTURAS REQUERIDAS:

BBox:
    int x;
    int y;
    int ancho;
    int alto;

Deteccion:
    BBox caja;
    float confianza;
    int clase;

CLASES:
    0 = Persona
    1 = Montacargas
    2 = Casco

REQUISITOS:

1. Solicitar la cantidad de detecciones.
2. Validar que la cantidad sea mayor a cero.
3. Reservar memoria dinamicamente con new[].
4. Solicitar los datos de cada deteccion.
5. Validar los datos:
    - x e y mayores o iguales a cero.
    - ancho y alto mayores a cero.
    - confianza entre 0 y 1.
    - clase entre 0 y 2.
6. Mostrar solamente las detecciones cuya
   confianza sea mayor o igual a 0.5.
7. Calcular el area de cada deteccion valida.
8. Contar las detecciones validas por clase.
9. Encontrar la deteccion valida con mayor
   confianza.
10. Liberar la memoria con delete[].

FUNCIONES SUGERIDAS:

bool ingresar(Deteccion& obj);

int calcular_area(const BBox& caja);

void mostrar(const Deteccion* datos, int n);

int contar(const Deteccion* datos, int n,
           int clase);

const Deteccion* mejor_deteccion(
    const Deteccion* datos, int n);

CONSIDERACIONES:

- mejor_deteccion debe devolver la direccion
  de la deteccion, no una copia.
- Si no existen detecciones validas, devolver
  nullptr.
- Si hay empate, seleccionar la primera.
- Verificar el puntero antes de desreferenciarlo.
- Si ingresar devuelve false, volver a solicitar
  los datos o terminar liberando la memoria.
- Evitar desbordamiento al calcular el area.
  Puedes cambiar el retorno a long long.

DATOS DE PRUEBA:

 x    y   ancho  alto  confianza  clase
100   50    80   120      0.95      0
200   80    60   100      0.45      0
300   40    90   150      0.87      1
400   60    50    80      0.30      1
500   90    70   110      0.92      0

RESULTADO ESPERADO:

Detecciones validas: 3
Detecciones descartadas: 2

Areas validas:
    9600
    13500
    7700

Personas: 2
Montacargas: 1
Cascos: 0

Mejor deteccion:
    x: 100
    y: 50
    confianza: 0.95
    clase: Persona

RESTRICCIONES:

- Utilizar struct.
- Utilizar funciones externas.
- Utilizar punteros y referencias.
- Utilizar const cuando corresponda.
- No utilizar clases.
- No utilizar templates.
- No utilizar std::vector.
- No utilizar OpenCV.
- No utilizar variables globales.

EVALUACION:

Funcionamiento correcto:  3 puntos
Manejo de estructuras:    2 puntos
Gestion de memoria:       2 puntos
Diseno de funciones:      1 punto
Validacion de datos:      1 punto
Legibilidad:              1 punto

TOTAL: 10 puntos
==================================================
*/
#include <iostream>

struct BBox {
  int x;
  int y;
  int w;
  int h;
};

struct Detection {
  BBox box;
  float conf;
  int clase;
};

bool ingresar(Detection &obj) {
  std::cout << "ingrese x:";
  if (!(std::cin >> obj.box.x) || (obj.box.x < 0)) {
    return false;
  }
  std::cout << "ingrese y:";
  if (!(std::cin >> obj.box.y) || (obj.box.y < 0)) {
    return false;
  }
  std::cout << "ingrese w:";
  if (!(std::cin >> obj.box.w) || (obj.box.w <= 0)) {
    return false;
  }

  std::cout << "ingrese h:";
  if (!(std::cin >> obj.box.h) || (obj.box.h <= 0)) {
    return false;
  }

  //-------------------
  std::cout << "ingrese confianza:";
  if (!(std::cin >> obj.conf)) {
    return false;
  }
  float conf_ = obj.conf;

  if (!(conf_ >= 0 && conf_ <= 1)) {
    return false;
  }

  //-------------------
  std::cout << "ingrese clase:";
  if (!(std::cin >> obj.clase)) {
    return false;
  }
  int clase_ = obj.clase;

  if (clase_ < 0 || clase_ > 2) {
    return false;
  }

  return true;
}

long long calcular_area(const BBox &caja) {
  return static_cast<long long>(caja.h) * caja.w;
}

void mostrar(const Detection *datos, int n) {
  int val = 0;
  for (int p = 0; p < n; p++) {
    if (datos[p].conf >= 0.5f) {
      val++;
      /*std::cout << "x: " << datos[p].box.x << " y: " << datos[p].box.y
                << " conf: " << datos[p].conf
                << " clase: " << datos[p].clase << '\n';*/
    }
  }
  std::cout << "Detecciones validas: " << val << '\n';
  std::cout << "Detecciones descartadas: " << n - val << '\n';
}

// 0 persona, 1 montacarga, 2 casco
int contar(const Detection *datos, int n, int clase) {
  int cls = 0;
  for (int i = 0; i < n; i++) {
    if (datos[i].clase == clase && datos[i].conf >= 0.5f) {
      cls++;
    }
  }
  return cls;
}

const Detection *mejor_deteccion(const Detection *datos, int n) {
  if (datos == nullptr || n <= 0) {
    return nullptr;
  }

  int index = 0;
  for (int i = 1; i < n; i++) {
    if (datos[i].conf > datos[index].conf) {
      index = i;
    }
  }
  return &datos[index];
}

int main() {
  int N;
  std::cout << "INput detection num:";
  if (!(std::cin >> N) || N <= 0) {
    std::cerr << "Numero  no es mayor a 0";
    return -1;
  }

  Detection *datos = new Detection[N];
  for (int i = 0; i < N; i++) {
    if (!ingresar(datos[i])) {
      std::cout << "Datos invalidos\n";
      delete[] datos;
      return 1;
    }
  }
  mostrar(datos, N);

  std::cout << "Areas validas:" << std::endl;
  for (int i = 0; i < N; i++) {
    if (datos[i].conf >= 0.5f) {
      std::cout << calcular_area(datos[i].box) << std::endl;
    }
  }

  int personas = contar(datos, N, 0);
  int montacargas = contar(datos, N, 1);
  int cascos = contar(datos, N, 2);
  std::cout << "Personas: " << personas << std::endl;
  std::cout << "Montacargas: " << montacargas << std::endl;
  std::cout << "Cascos: " << cascos << std::endl;

  const Detection *mejor = mejor_deteccion(datos, N);
  if (mejor != nullptr) {
    std::cout << "Mejor deteccion:" << std::endl;
    std::cout << "    x: " << mejor->box.x << std::endl;
    std::cout << "    y: " << mejor->box.y << std::endl;
    std::cout << "    confianza: " << mejor->conf << std::endl;
    std::cout << "    clase: " << mejor->clase << std::endl;
  }

  delete[] datos;
  return 0;
}
