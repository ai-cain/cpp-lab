/*
Crear tres clases: Camara, CamaraIP y CamaraUSB.

CLASE Camara:

    Atributo protegido:
        int fps;

    Metodos publicos:
        Constructor que reciba fps.

        Metodo virtual capturar():
            Imprimir "Captura generica".

        Metodo mostrar_fps():
            Imprimir fps.

CLASE CamaraIP:

    Heredar publicamente de Camara.

    Atributo privado:
        int puerto;

    Constructor:
        Recibir fps y puerto.

    Sobrescribir capturar() utilizando override:
        Imprimir "Capturando RTSP" y el puerto.

CLASE CamaraUSB:

    Heredar publicamente de Camara.

    Atributo privado:
        int dispositivo;

    Constructor:
        Recibir fps y dispositivo.

    Sobrescribir capturar() utilizando override:
        Imprimir "Capturando USB" y el dispositivo.

EN MAIN:

    1. Crear CamaraIP con 30 fps y puerto 554.
    2. Crear CamaraUSB con 60 fps y dispositivo 0.
    3. Crear un arreglo de dos punteros de tipo Camara*.
    4. Almacenar las direcciones de ambos objetos.
    5. Recorrer el arreglo utilizando for.
    6. Llamar a capturar() y mostrar_fps()
       mediante cada puntero.

RESTRICCIONES:

    - Sin new ni delete.
    - Sin templates ni STL.
    - Utilizar virtual y override.
    - Utilizar un solo for para ambas camaras.

RESULTADO ESPERADO:

    Capturando RTSP: 554
    FPS: 30
    Capturando USB: 0
    FPS: 60
*/

#include <cstdlib>
#include <iostream>

class Camara {
protected:
  int fps;

public:
  Camara(int fps) : fps(fps) { std::cout << "Imagen construida\n"; }

  virtual void capturar() { std::cout << "Captura generica\n"; }

  void mostrar() { std::cout << "fps: " << fps << std::endl; }

  virtual ~Camara() { std::cout << "Camara destruida\n"; }
};

class CamaraIP : public Camara {
private:
  int port;

public:
  CamaraIP(int fps, int puerto) : Camara(fps), port(puerto) {}

  void capturar() override {
    std::cout << "capturando RTSP en  el port:" << this->port << std::endl;
  }
  ~CamaraIP() override { std::cout << "RTSP destruida\n"; }
};

class CamaraUSB : public Camara {

private:
  int dispositivo;

public:
  CamaraUSB(int fps, int disp) : Camara(fps), dispositivo(disp) {}

  void capturar() override {
    std::cout << "capturando USB en  el disp:" << this->dispositivo
              << std::endl;
  }
  ~CamaraUSB() override { std::cout << "Cam USB destruida\n"; }
};

int main() {
  CamaraIP cam1(30, 554);
  CamaraUSB cam2(60, 0);

  Camara *cam[2];

  cam[0] = &cam1;
  cam[1] = &cam2;

  for (int i = 0; i < 2; i++) {
    cam[i]->capturar();
    cam[i]->mostrar();
  }

  return EXIT_SUCCESS;
}
