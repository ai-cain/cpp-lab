/*
PROBLEMA: Configuracion de una camara.

1. Crear una clase llamada Camara.

2. Atributos privados:
   - int ancho = 1920;
   - int alto = 1080;
   - int fps = 30;

3. Crear los siguientes metodos publicos:

   void cambiar_resolucion(int ancho, int alto);
   - Modificar ambos atributos utilizando this.
   - Aceptar solamente valores mayores a cero.

   void cambiar_fps(int fps);
   - Aceptar valores entre 1 y 120.
   - Utilizar (*this).fps en lugar de this->fps.

   int calcular_pixeles();
   - Retornar la cantidad total de pixeles.

   void mostrar();
   - Imprimir la resolucion, FPS y cantidad de pixeles.
   - Llamar al metodo calcular_pixeles() desde aqui.

4. En main:

   - Crear dos objetos: cam1 y cam2.
   - Cambiar la resolucion de cam1 a 640x480.
   - Cambiar los FPS de cam1 a 60.
   - Intentar cambiar los FPS de cam1 a 200.
   - Mostrar la informacion de ambos objetos.

RESULTADO ESPERADO:

Camara 1:
Resolucion: 640x480
FPS: 60
Pixeles: 307200

Camara 2:
Resolucion: 1920x1080
FPS: 30
Pixeles: 2073600

RESTRICCIONES:
- Sin memoria dinamica.
- Sin ingreso por teclado.
- Sin constructores personalizados.
- Sin funciones externas, excepto main.
- Utilizar private, public, this-> y (*this).

Tiempo estimado: 10 minutos.
*/

#include <cstdlib>
#include <iostream>

class Camara {
private:
  int ancho = 1920;
  int alto = 1080;
  int fps = 30;

public:
  void cambiar_resolution(int ancho, int alto) {
    if ((ancho > 0) && (alto > 0)) {
      this->ancho = ancho;
      this->alto = alto;
    }
  }

  void cambiar_fps(int fps) {
    if ((fps > 0) && (fps <= 120)) {
      (*this).fps = fps;
    }
  }

  int calcular_pixeles() { return (this->ancho) * (this->alto); }

  void mostrar() {

    std::cout << "resolucion:" << this->ancho << "x" << this->alto << std::endl;
    std::cout << "pixeles:" << calcular_pixeles() << std::endl;
    std::cout << "fps:" << this->fps << std::endl;
  }
};

int main() {

  Camara cam1, cam2;
  cam1.cambiar_resolution(640, 480);
  cam1.cambiar_fps(60);
  cam1.cambiar_fps(200);
  cam1.mostrar();
  cam2.mostrar();

  return EXIT_SUCCESS;
}
