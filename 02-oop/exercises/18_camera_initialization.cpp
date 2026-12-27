/*
Crear una clase llamada Camara.

ATRIBUTOS PRIVADOS:
    int ancho;
    int alto;
    int fps;

REQUISITOS:
    1. Constructor que reciba ancho, alto y fps.
    2. Metodo cambiar_fps que permita valores de 1 a 120.
    3. Metodo cantidad_pixeles que retorne ancho * alto.
    4. Metodo mostrar que imprima todos los atributos.

EN MAIN:
    1. Crear cam1 con 1920, 1080, 30.
    2. Crear cam2 con 640, 480, 60.
    3. Cambiar los fps de cam1 a 90.
    4. Intentar cambiar los fps de cam2 a 200.
    5. Mostrar ambas camaras.
    6. Imprimir la cantidad de pixeles de ambas.

RESTRICCIONES:
    - Sin IA ni autocompletado generativo.
    - Utilizar this-> en el constructor.
    - Sin templates ni STL.
    - Asumir dimensiones iniciales validas.
*/

#include <cstdlib>
#include <iostream>

class Camara {
private:
  int ancho;
  int alto;
  int fps;

public:
  Camara(int ancho, int alto, int fps) : ancho(ancho), alto(alto), fps(fps) {
    std::cout << "img construida\n";
  }

  void cambiar_fps(int fps) {
    if ((fps >= 1) && (fps <= 120)) {
      this->fps = fps;
    }
  }

  long long cantidad_pixeles() { return this->ancho * this->alto; }

  void mostrar() {
    std::cout << "alto: " << alto << std::endl;
    std::cout << "ancho: " << ancho << std::endl;
    std::cout << "fps: " << fps << std::endl;
    std::cout << "total pix: " << cantidad_pixeles() << std::endl;
  }
};

int main() {

  Camara cam1(1920, 1080, 30);
  Camara cam2(640, 480, 60);

  cam1.cambiar_fps(90);
  cam2.cambiar_fps(200);
  cam1.mostrar();

  cam2.mostrar();

  return EXIT_SUCCESS;
}
