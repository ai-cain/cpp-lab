/*
    EJERCICIO 09: HERENCIA MÚLTIPLE AVANZADA

    1. Clase abstracta IDispositivo:

        Atributo protegido:
            int id;

        Constructor que recibe id.
        Método virtual puro mostrar().
        Destructor virtual.

    2. Interfaz ICaptura:

        Hereda virtual y públicamente de IDispositivo.

        Método virtual puro capturar().

        Método reiniciar():
            Imprime "Reiniciando captura".

    3. Interfaz IGrabacion:

        Hereda virtual y públicamente de IDispositivo.

        Método virtual puro grabar().

        Método reiniciar():
            Imprime "Reiniciando grabacion".

    4. Clase CamaraIP:

        Hereda públicamente de ICaptura e IGrabacion.

        Constructor que recibe id.
        Implementa todos los métodos virtuales puros.

        Método reiniciar():
            Ejecuta los dos métodos reiniciar()
            heredados, sin duplicar sus implementaciones.

    5. En main():

        Crear una CamaraIP con ID 100.

        Crear tres punteros al mismo objeto:

            ICaptura*
            IGrabacion*
            IDispositivo*

        Ejecutar capturar(), grabar() y mostrar()
        mediante sus respectivas interfaces.

        Ejecutar reiniciar() mediante CamaraIP.

        Obtener un puntero IDispositivo desde
        ICaptura y otro desde IGrabacion.

        Comparar ambos punteros e imprimir
        si contienen la misma dirección.

    RESTRICCIONES:

        - Solo una instancia de CamaraIP.
        - No utilizar new ni delete.
        - No utilizar conversiones explícitas.
        - Debe existir un único atributo id
          dentro del objeto completo.
        - Utilizar override.

    PREGUNTAS ADICIONALES:

        1. ¿Quién inicializa la base virtual IDispositivo?
        2. ¿Qué sucede si eliminas la herencia virtual?
        3. ¿Qué sucede si eliminas reiniciar() de CamaraIP?
        4. ¿Por qué los dos punteros IDispositivo
           contienen la misma dirección?
*/

#include <cstdlib>
#include <iostream>

class IDispositivo {
protected:
  int id;

public:
  IDispositivo(int id) : id(id) {}

  virtual void mostrar() = 0;
  virtual ~IDispositivo() {}
};

class ICaptura : virtual public IDispositivo {
public:
  ICaptura(int id) : IDispositivo(id) {}

  virtual void capturar() = 0;

  void reiniciar() { std::cout << "Reiniciando captura" << std::endl; }
  virtual ~ICaptura() override {}
};

class IGrabacion : virtual public IDispositivo {
public:
  IGrabacion(int id) : IDispositivo(id) {}

  virtual void grabar() = 0;

  void reiniciar() { std::cout << "Reiniciando grabacion" << std::endl; }
  virtual ~IGrabacion() override {}
};

class CamaraIP : public ICaptura, public IGrabacion {
public:
  CamaraIP(int id) : IDispositivo(id), ICaptura(id), IGrabacion(id) {}

  void mostrar() override { std::cout << "el id es:" << this->id << std::endl; }

  void grabar() override { std::cout << "grabando we\n"; }

  void capturar() override { std::cout << "capturando  we\n"; }

  void reiniciar() {
    ICaptura::reiniciar();
    IGrabacion::reiniciar();
  }

  virtual ~CamaraIP() override {}
};

int main() {
    CamaraIP cam(100);

    ICaptura* cap = &cam;
    IGrabacion* gr = &cam;
    IDispositivo* dis = &cam;

    cap->capturar();
    gr->grabar();
    dis->mostrar();
    cam.reiniciar();

    IDispositivo* fromCapture = cap;
    IDispositivo* fromRecording = gr;

    std::cout << std::boolalpha << (fromCapture == fromRecording) << '\n';
    return EXIT_SUCCESS;
}
