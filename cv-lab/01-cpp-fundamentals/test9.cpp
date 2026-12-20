/*
==================================================
PROBLEMA 3: STRUCT CON PUNTERO DINAMICO
Dificultad: 3/10
Estandar: C++17
==================================================

OBJETIVO:

Practicar un struct que contiene un puntero
a memoria dinamica.

STRUCT:

Lista:
    int n;
    int* datos;

FUNCIONES:

void crear(Lista& l, int n);
    Reserva n enteros con new[] y los llena
    con 0, 1, 2, ..., n-1.

void mostrar(const Lista& l);
    Imprime los n valores.

void liberar(Lista& l);
    Libera con delete[] y asigna nullptr.

MAIN:

Crear una Lista de 5 elementos, mostrarla
y liberarla.

RESULTADO ESPERADO:

0 1 2 3 4
==================================================
*/

#include <cstdlib>
#include <iostream>

struct Lista {
  int n;
  int *datos;
};

void crear(Lista &l, int n) {
  l.n = n;
  l.datos = new int[l.n];

  for (int i = 0; i < l.n; i++) {
    l.datos[i] = i;
  }
}

void mostrar(const Lista &l) {
  for (int i = 0; i < l.n; i++) {
    std::cout << (i > 0 ? " " : "") << l.datos[i];
  }
  std::cout << "\n";
}

void liberar(Lista &l) {
  delete[] l.datos;
  l.datos = nullptr;
}

int main() {
  Lista l;
  int n;
  std::cout << "ingrese size lista: ";

  if (!(std::cin >> n) || (n <= 0)) {
    return EXIT_FAILURE;
  }

  crear(l, n);
  mostrar(l);
  liberar(l);

  return EXIT_SUCCESS;
}
