/*
1. Solicitar ancho y alto positivos.
2. Reservar memoria para ancho * alto enteros.
3. Solicitar los valores de cada pixel (0-255).
4. Mostrar la imagen como una matriz.
5. Aumentar el brillo de cada pixel en 50.
6. Si un pixel supera 255, dejarlo en 255.
7. Contar los pixeles con valor mayor a 128
   después de aumentar el brillo.
8. Mostrar la imagen procesada.
9. Liberar la memoria.

Funciones obligatorias:
void mostrar(const int* img, int ancho, int alto);
void brillo(int* img, int n, const int& factor);
int contar(const int* img, int n);

Restricciones:
- Utilizar new[] y delete[].
- Utilizar for anidados para mostrar la imagen.
- Utilizar punteros, referencias y const.
- No utilizar OpenCV.
*/

#include <iostream>
#include <limits>

void mostrar(const int *img, int ancho, int alto) {
  for (int row = 0; row < alto; ++row) {
    for (int col = 0; col < ancho; ++col) {
      std::cout << *(img + row * ancho + col) << ' ';
    }
    std::cout << std::endl;
  }
}

void brillo(int *img, int n, const int &factor) {
  for (int i = 0; i < n; i++) {
    *(img + i) += factor;
    if (*(img + i) >= 255) {
      *(img + i) = 255;
    }
  }
}

int contar(const int *img, int n) {
  constexpr int threshold = 128;
  int count = 0;
  for (int i = 0; i < n; i++) {
    if (*(img + i) > threshold) {
      ++count;
    }
  }
  return count;
}

int main() {

  /* 1 4 9 0
   * 65 34 2 9
   * 19 20 45 76
   */
  int alto, ancho;

  std::cout << "ingrese el ancho positivo:";
  if (!(std::cin >> ancho) || ancho <= 0) {
    std::cerr << "El ancho debe ser un entero positivo." << std::endl;
    return 1;
  }
  std::cout << "\ningrese el alto positivo:";
  if (!(std::cin >> alto) || alto <= 0) {
    std::cerr << "El alto debe ser un entero positivo." << std::endl;
    return 1;
  }
  if (ancho > std::numeric_limits<int>::max() / alto) {
    std::cerr << "La imagen es demasiado grande." << std::endl;
    return 1;
  }

  const int pixel_count = alto * ancho;
  int *img = new int[pixel_count];

  for (int i = 0; i < pixel_count; ++i) {
    int pixel;
    while (true) {
      std::cout << "Píxel " << i + 1 << "/" << pixel_count << " (0-255): ";

      if (!(std::cin >> pixel)) {
        if (std::cin.eof() || std::cin.bad()) {
          delete[] img;
          return 1;
        }
        std::cerr << "Píxel inválido." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        continue;
      }

      if (pixel < 0 || pixel > 255) {
        std::cerr << "Píxel fuera de rango." << std::endl;
        continue;
      }
      break;
    }

    *(img + i) = pixel;
  }
  mostrar(img, ancho, alto);
  brillo(img, pixel_count, 50);
  const int bright_pixels = contar(img, pixel_count);
  mostrar(img, ancho, alto);
  std::cout << "Píxeles con brillo mayor a 128: " << bright_pixels << std::endl;

  delete[] img;
  return 0;
}
