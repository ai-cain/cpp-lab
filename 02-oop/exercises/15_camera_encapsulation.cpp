#include <iostream>

class Camara { // Definimos una clase llamada Camara

private:        // Acceso privado
  int fps = 30; // Atributo con valor inicial de 30

public: // Acceso publico
  // Metodo que recibe un parametro de tipo int
  void cambiar_fps(int fps) {

    // this->fps: atributo del objeto
    // fps: parametro recibido por el metodo
    this->fps = fps;
  }

  // Metodo que retorna un valor de tipo int
  int obtener_fps() {

    return fps; // Retorna el atributo del objeto
  }
};

int main() {

  Camara cam1; // Creamos el primer objeto
  Camara cam2; // Creamos el segundo objeto

  cam1.cambiar_fps(60); // Modificamos cam1
  cam2.cambiar_fps(90); // Modificamos cam2

  // Llamamos al metodo para obtener el atributo
  std::cout << cam1.obtener_fps() << "\n";
  std::cout << cam2.obtener_fps() << "\n";

  return 0; // Finalizamos el programa
}
