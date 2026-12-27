/*
PROBLEMA: Gestion de un buffer de imagen.

1. Crear una clase Imagen.

2. Atributos privados:

   int ancho;
   int alto;
   unsigned char* datos;

3. Constructor:

   Imagen(int ancho = 3, int alto = 2);

   - Utilizar lista de inicializacion para ancho y alto.
   - Dentro del constructor reservar memoria con new[].
   - La cantidad de elementos sera ancho * alto.
   - Inicializar todos los pixeles con valor 100.
   - Imprimir "Imagen construida".

4. Metodos publicos:

   void mostrar();
   - Mostrar los pixeles en forma de matriz.
   - Utilizar static_cast<int> para imprimir los valores.

   void rellenar(unsigned char valor);
   - Modificar todos los pixeles con el valor recibido.

5. Destructor:

   ~Imagen();
   - Liberar el buffer con delete[].
   - Imprimir "Imagen destruida".

6. En main:

   - Crear Imagen img1;
   - Crear Imagen img2(2, 2);
   - Rellenar img2 con valor 200.
   - Mostrar ambas imagenes.

RESULTADO ESPERADO:

Imagen construida
Imagen construida

100 100 100
100 100 100

200 200
200 200

Imagen destruida
Imagen destruida

RESTRICCIONES:
- Sin OpenCV.
- Sin ingreso por teclado.
- No copiar los objetos.
- No utilizar delete[] fuera del destructor.
- Asumir dimensiones positivas y pequenas.

Tiempo estimado: 10 a 15 minutos.
*/

#include <cstdlib>
#include <iostream>

class Imagen {
private:
  int ancho;
  int alto;
  unsigned char *datos;

public:
  Imagen(int ancho = 3, int alto = 2) : ancho(ancho), alto(alto) {

    this->datos = new unsigned char[cantidad()];

    for (int i = 0; i < this->cantidad(); i++) {
      this->datos[i] = 100;
    }
    std::cout << "img construida \n";
  }

  int cantidad() { return this->alto * this->ancho; }

  void mostrar() {
    for (int y = 0; y < alto; y++) {
      for (int x = 0; x < ancho; x++) {
        std::cout <<static_cast<int>( datos[y * ancho + x]) << " ";
      }
      std::cout << "\n";
    }
  }

  void rellenar(unsigned char valor) {

    for (int i = 0; i < cantidad(); i++) {
      this->datos[i] = valor;
    }
  }

  ~Imagen() {
    delete[] this->datos;
    std::cout << "img destruida";
  }
};

int main() {

  Imagen img1;
  Imagen img2(2, 2);

  img2.rellenar(200);

  img1.mostrar();
  img2.mostrar();
  return EXIT_SUCCESS;
}
