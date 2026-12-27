/*
Crear dos clases: Resolucion y Camara.

CLASE Resolucion:

    Atributos privados:
        int ancho;
        int alto;

    Metodos publicos:
        Constructor que reciba ancho y alto.
        cantidad_pixeles().
        mostrar().

CLASE Camara:

    Atributos privados:
        Resolucion resolucion;
        int fps;

    Metodos publicos:
        Constructor que reciba ancho, alto y fps.
        cambiar_fps(): validar entre 1 y 120.
        mostrar(): mostrar resolucion, pixeles y fps.

EN MAIN:

    Crear cam1 con 1920, 1080, 30.
    Crear cam2 con 640, 480, 60.

    Cambiar los fps de cam1 a 120.
    Mostrar ambas camaras.

RESTRICCIONES:

    - Utilizar lista de inicializacion.
    - Sin punteros ni memoria dinamica.
    - Sin herencia.
    - Sin consultar ejercicios anteriores.
*/

#include <cstdlib>
#include <iostream>

class Resolution {

private:
  int ancho;
  int alto;

public:
  Resolution(int ancho, int alto) : ancho(ancho), alto(alto) {

    std::cout << " Resolution ok\n";
  }

  int cantidad_px() { return this->ancho * this->alto; }
  void mostrar() {

    std::cout << "ancho: " << ancho << std::endl;
    std::cout << "alto: " << alto << std::endl;
    std::cout << "cantidad px: " << cantidad_px() << std::endl;
  }
};

class Camara {
private:
  Resolution resolution;
  int fps;

public:
  Camara(int ancho, int alto, int fps) : resolution(ancho, alto), fps(fps) {
    std::cout << "camera creada \n";
  }

  void cambiar_fps(int fps) {
    if ((fps >= 1) && (fps <= 120)) {
      this->fps = fps;
    }
  }

  void mostrar() {
    this->resolution.mostrar();
    std::cout << "fps: " << fps << std::endl;
  }
};

int main() {

  Camara cam1(1920, 1080, 30);
  Camara cam2(640, 480, 60);

  cam1.cambiar_fps(120);

  std::cout << "---- cam 1 \n";
  cam1.mostrar();

  std::cout << "---- cam 2 \n";
  cam2.mostrar();

  return EXIT_SUCCESS;
}
