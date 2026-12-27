/*
Crear dos clases: Camara y CamaraIP.

CLASE Camara:

    Atributos protegidos:
        int ancho;
        int alto;
        int fps;

    Metodos publicos:
        Constructor que reciba ancho, alto y fps.
        cambiar_fps(): validar entre 1 y 120.
        cantidad_pixeles(): retornar ancho * alto.

    Destructor:
        Imprimir "Camara destruida".

CLASE CamaraIP:

    Heredar publicamente de Camara.

    Atributos privados:
        int puerto;
        bool conectado;

    Metodos publicos:
        Constructor que reciba ancho, alto, fps y puerto.
        Inicializar conectado en false.

        conectar():
            Cambiar conectado a true.

        desconectar():
            Cambiar conectado a false.

        mostrar():
            Imprimir ancho, alto, fps, puerto,
            cantidad de pixeles y estado de conexion.

    Destructor:
        Imprimir "CamaraIP destruida".

EN MAIN:

    1. Crear una CamaraIP con 1920, 1080, 30, 554.
    2. Conectar la camara.
    3. Cambiar los fps a 60.
    4. Mostrar sus datos.
    5. Desconectar la camara.
    6. Mostrar nuevamente sus datos.

RESTRICCIONES:

    - Utilizar lista de inicializacion.
    - Sin punteros ni memoria dinamica.
    - Sin metodos virtuales por ahora.
    - Sin consultar ejercicios anteriores.
*/

#include <cstdlib>
#include <iostream>

class Camara {
protected:
  int ancho;
  int alto;
  int fps;

public:
  Camara(int ancho, int alto, int fps) : ancho(ancho), alto(alto), fps(fps) {
    std::cout << "Camara construida\n";
  }
  void cambiar_fps(int fps) {
    if ((fps >= 1) && (fps <= 120)) {
      this->fps = fps;
    }
  }

  int cantidad_px() { return this->ancho * this->alto; }

  ~Camara() { std::cout << "Camara destruida\n"; }
};

class CamaraIP : public Camara {
private:
  int puerto;
  bool conectado;

public:
  CamaraIP(int ancho, int alto, int fps, int puerto)
      : Camara(ancho, alto, fps), puerto(puerto) {
    this->conectado = false;
  }

  void conectar() { this->conectado = true; }

  void desconectar() { this->conectado = false; }

  void mostrar() {
    std::cout << "ancho: " << ancho << std::endl;
    std::cout << "alto: " << alto << std::endl;

    std::cout << "fps: " << fps << std::endl;

    std::cout << "puerto: " << puerto << std::endl;

    std::cout << "cantidad px: " << this->cantidad_px() << std::endl;
    std::cout << "estado: " << this->conectado << std::endl;
  }

  ~CamaraIP() { std::cout << "CamaraIP destruida\n"; }
};

int main() {

  CamaraIP cam1(1920, 1080, 30, 554);

  cam1.conectar();
  cam1.cambiar_fps(60);
  cam1.mostrar();

  cam1.desconectar();
  cam1.mostrar();

  return EXIT_SUCCESS;
}
