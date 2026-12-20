/*
PROBLEMA 4: ARREGLO DINAMICO DE STRUCTS
Dificultad: 4/10

Igual que test9, pero con Pixel en vez de int.

struct Pixel { unsigned char r, g, b; };
struct Fila  { int n; Pixel* datos; };

Funciones:
  crear(Fila&, int n)  -> pixel i = (i, i*2, i*3)
  mostrar(const Fila&) -> [r,g,b] por pixel
  liberar(Fila&)

Main: Fila de 4 pixeles.

Esperado:
[0,0,0] [1,2,3] [2,4,6] [3,6,9]
*/

#include <cstdlib>
#include <iostream>

struct Pixel {
  unsigned char r, g, b;
};

struct Fila {
  int n;
  Pixel *datos;
};

void crear(Fila &f, int n) {
  f.n = n;
  f.datos = new Pixel[f.n];
  for (int i = 0; i < n; i++) {
    f.datos[i].r = static_cast<unsigned char>(i);
    f.datos[i].g = static_cast<unsigned char>(2 * i);
    f.datos[i].b = static_cast<unsigned char>(3 * i);
  }
}

void mostrar(const Fila &f) {
  for (int i = 0; i < f.n; i++) {
    std::cout << "[" << static_cast<int>(f.datos[i].r) << ","
              << static_cast<int>(f.datos[i].g) << ","
              << static_cast<int>(f.datos[i].b) << "] ";
  }
  std::cout << "\n";
}

void liberar(Fila &f) {
  delete[] f.datos;
  f.datos = nullptr;
}

int main() {
  Fila f;
  int n;
  std::cout << "ingrese n: ";
  if(!(std::cin >> n) ||(n<=0)){
      std::cerr<<"error";
      return EXIT_FAILURE;
  }

  crear(f, n);
  mostrar(f);
  liberar(f);

  return EXIT_SUCCESS;
}
