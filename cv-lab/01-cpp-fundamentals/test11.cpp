/*
PROBLEMA 5: ARREGLOS DINAMICOS SEPARADOS (SoA)
Dificultad: 4/10

Igual que test10, pero con tres arreglos en vez
de un arreglo de Pixel.

struct Fila {
  int n;
  unsigned char *r, *g, *b;
};

Funciones:
  crear(Fila&, int n)  -> new[] para r, g y b
                          valor i = (i, i*2, i*3)
  mostrar(const Fila&) -> R: [...]  G: [...]  B: [...]
  liberar(Fila&)       -> delete[] los tres y nullptr

Main: pedir n, validar, crear, mostrar, liberar.

Esperado con n = 4:
R: [0,1,2,3]
G: [0,2,4,6]
B: [0,3,6,9]
*/

#include <cstdlib>
#include <iostream>

struct Fila {
  int n;
  unsigned char *r, *g, *b;
};

void crear(Fila &f, int n) {
  f.n = n;
  f.r = new unsigned char[f.n];
  f.g = new unsigned char[f.n];
  f.b = new unsigned char[f.n];

  for (int i = 0; i < n; i++) {
    f.r[i] = static_cast<unsigned char>(i);
    f.g[i] = static_cast<unsigned char>(i * 2);
    f.b[i] = static_cast<unsigned char>(i * 3);
  }
}

void mostrar(const Fila &f) {
  std::cout << "R: [";
  for (int i = 0; i < f.n; i++) {
    std::cout << (i > 0 ? "," : "") << static_cast<int>(f.r[i]);
  }

  std::cout << "]\nG: [";
  for (int i = 0; i < f.n; i++) {
    std::cout << (i > 0 ? "," : "") << static_cast<int>(f.g[i]);
  }

  std::cout << "]\nB: [";
  for (int i = 0; i < f.n; i++) {
    std::cout << (i > 0 ? "," : "") << static_cast<int>(f.b[i]);
  }
  std::cout << "]\n";
}

void liberar(Fila &f) {
  delete[] f.r;
  delete[] f.g;
  delete[] f.b;
  f.r = nullptr;
  f.g = nullptr;
  f.b = nullptr;
}

int main() {
  Fila f;
  int n;
  std::cout << "ingrese n: ";
  if (!(std::cin >> n) || (n <= 0)) {
    std::cerr << "error\n";
    return EXIT_FAILURE;
  }

  crear(f, n);
  mostrar(f);
  liberar(f);

  return EXIT_SUCCESS;
}
