/*
Crear tres clases: Procesador, ProcesadorCPU y ProcesadorGPU.

CLASE Procesador:

    Atributo protegido:
        int cantidad_pixeles;

    Metodos publicos:
        Constructor que reciba cantidad_pixeles.

        Metodo virtual puro procesar().

        Metodo mostrar_pixeles():
            Imprimir cantidad_pixeles.

    Destructor virtual:
        Imprimir "Procesador destruido".

CLASE ProcesadorCPU:

    Heredar publicamente de Procesador.

    Atributo privado:
        int hilos;

    Constructor:
        Recibir cantidad_pixeles y hilos.

    Sobrescribir procesar():
        Imprimir "Procesando en CPU con X hilos".

CLASE ProcesadorGPU:

    Heredar publicamente de Procesador.

    Atributo privado:
        int bloques;

    Constructor:
        Recibir cantidad_pixeles y bloques.

    Sobrescribir procesar():
        Imprimir "Procesando en GPU con X bloques".

    Impedir que otras clases hereden de ProcesadorGPU.

EN MAIN:

    1. Crear un ProcesadorCPU con 307200 pixeles
       y 4 hilos.

    2. Crear un ProcesadorGPU con 2073600 pixeles
       y 256 bloques.

    3. Crear un arreglo de punteros Procesador*.

    4. Almacenar las direcciones de ambos objetos.

    5. Recorrer el arreglo y ejecutar:
        mostrar_pixeles().
        procesar().

RESTRICCIONES:

    - Procesador debe ser una clase abstracta.
    - Utilizar override.
    - Utilizar listas de inicializacion.
    - Sin new ni delete.
    - Sin templates ni STL.
    - Sin consultar ejercicios anteriores.

NOTA:
    El procesamiento es simulado.
    Todavia no estamos ejecutando CUDA realmente.
*/

#include <cstdlib>
#include <iostream>

class Procesador {
protected:
  int count_px;

public:
  Procesador(int cpx) : count_px(cpx) {}

  virtual void procesar() = 0;

  void mostrar_px() { std::cout << "cantidad de px:" << count_px << std::endl; }

  virtual ~Procesador() { std::cout << "Procesador destruido\n"; }
};

class ProcesadorCPU : public Procesador {
private:
  int thread;

public:
  ProcesadorCPU(int count_px, int th) : Procesador(count_px), thread(th) {}

  void procesar() override {
    std::cout << "Procesando en CPU con " << this->thread << "hilos\n";
  }
  ~ProcesadorCPU() override { std::cout << "Procesador CPU destruido\n"; }
};

class ProcesadorGPU final : public Procesador {
private:
  int bloques;

public:
  ProcesadorGPU(int count_px, int bl) : Procesador(count_px), bloques(bl) {}

  void procesar() override {
    std::cout << "Procesando en CPU con " << this->bloques << "bloques\n";
  }
  ~ProcesadorGPU() override { std::cout << "Procesador GPU destruido\n"; }
};

int main() {

  ProcesadorCPU proc_cpu(307200, 4);
  ProcesadorGPU proc_gpu(2073600, 256);

  Procesador *proc[2];

  proc[0] = &proc_cpu;
  proc[1] = &proc_gpu;

  for (int i = 0; i < 2; i++) {
    proc[i]->mostrar_px();
    proc[i]->procesar();
  }

  return EXIT_SUCCESS;
}
