/*
==================================================
PROBLEMA 2: CONVERSION DE IMAGEN RGB
Dificultad: 8/10
Estandar: C++17
==================================================

CONTEXTO:

Simular un procesamiento de imagen RGB utilizando
dos distribuciones diferentes de memoria:

AoS: Array of Structures.
SoA: Structure of Arrays.

ESTRUCTURAS REQUERIDAS:

Pixel:
    unsigned char r;
    unsigned char g;
    unsigned char b;

ImagenAoS:
    int ancho;
    int alto;
    Pixel* datos;

ImagenSoA:
    int ancho;
    int alto;
    unsigned char* r;
    unsigned char* g;
    unsigned char* b;

DISTRIBUCION DE MEMORIA:

AoS:
[R0 G0 B0][R1 G1 B1][R2 G2 B2]

SoA:
R: [R0 R1 R2]
G: [G0 G1 G2]
B: [B0 B1 B2]

REQUISITOS:

1. Solicitar ancho y alto de la imagen.
2. Validar que las dimensiones sean positivas.
3. Verificar que ancho * alto no desborde.
4. Reservar memoria dinamicamente para AoS.
5. Solicitar los valores RGB de cada pixel.
6. Validar que cada canal este entre 0 y 255.
7. Reservar memoria dinamicamente para SoA.
8. Copiar los pixeles de AoS hacia SoA.
9. Mostrar ambas imagenes antes de procesar.
10. Aumentar solamente el canal rojo de SoA
    en 50 unidades.
11. Si el resultado supera 255, limitarlo a 255.
12. Mostrar ambas imagenes despues de procesar.
13. Verificar que la imagen AoS no cambio.
14. Calcular la memoria utilizada por los
    buffers de cada imagen.
15. Liberar toda la memoria reservada.

FUNCIONES SUGERIDAS:

void inicializar(ImagenAoS& img, int w, int h);

void inicializar(ImagenSoA& img, int w, int h);

bool ingresar(ImagenAoS& img);

void convertir(const ImagenAoS& origen,
               ImagenSoA& destino);

void aumentar_rojo(ImagenSoA& img, int valor);

void mostrar(const ImagenAoS& img);

void mostrar(const ImagenSoA& img);

void liberar(ImagenAoS& img);

void liberar(ImagenSoA& img);

CONSIDERACIONES:

- Practicar sobrecarga de funciones.
- AoS necesita un arreglo dinamico de Pixel.
- SoA necesita tres arreglos dinamicos de
  unsigned char.
- Ambas imagenes deben tener buffers
  independientes.
- Inicializar los punteros con nullptr.
- Despues de liberar, asignar nullptr.
- No leer directamente un numero mediante cin
  sobre unsigned char.
- Leer primero en una variable int, validar
  y convertir con static_cast<unsigned char>.
- Para mostrar un unsigned char como numero,
  utilizar static_cast<int>.
- Realizar la suma del brillo utilizando int
  antes de almacenar el resultado.
- Utilizar sizeof para calcular los bytes
  ocupados por los buffers.
- Liberar la memoria tambien si ocurre un
  error durante el ingreso de datos.

DATOS DE PRUEBA:

Ancho: 3
Alto: 1

Pixel 0: 100  50   20
Pixel 1: 220  80   40
Pixel 2:  10 150  200

RESULTADO ANTES DEL PROCESAMIENTO:

AoS:
[100,50,20] [220,80,40] [10,150,200]

SoA:
R: [100,220,10]
G: [50,80,150]
B: [20,40,200]

RESULTADO DESPUES DEL PROCESAMIENTO:

AoS:
[100,50,20] [220,80,40] [10,150,200]

SoA:
R: [150,255,60]
G: [50,80,150]
B: [20,40,200]

MEMORIA ESPERADA DE LOS BUFFERS:

AoS: 9 bytes, si sizeof(Pixel) es 3.
SoA: 9 bytes.
Total: 18 bytes en ese caso.

No incluir el tamano de las estructuras
ni el overhead del asignador de memoria.

RESTRICCIONES:

- Utilizar struct.
- Utilizar funciones externas.
- Utilizar memoria dinamica.
- Utilizar punteros y referencias.
- Utilizar const.
- Utilizar static_cast.
- Utilizar sobrecarga de funciones.
- No utilizar clases.
- No utilizar templates.
- No utilizar std::vector.
- No utilizar OpenCV.
- No utilizar variables globales.

EVALUACION:

Funcionamiento correcto:  3 puntos
Manejo de estructuras:    2 puntos
Gestion de memoria:       2 puntos
Diseno de funciones:      1 punto
Validacion de datos:      1 punto
Legibilidad:              1 punto

TOTAL: 10 puntos
==================================================
*/

#include <climits>
#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <string>

struct Pixel {
  unsigned char r;
  unsigned char g;
  unsigned char b;
};

struct ImagenAoS {
  int ancho;
  int alto;
  Pixel *datos;
};

struct ImagenSoA {
  int ancho;
  int alto;
  unsigned char *r;
  unsigned char *g;
  unsigned char *b;
};

void inicializar(ImagenAoS &img, int w, int h){
img.alto = h;
img.ancho =w;
img.datos =new Pixel[w*h];

}

void inicializar(ImagenSoA &img, int w, int h) {
  const std::size_t total = static_cast<std::size_t>(w) * h;
  img.ancho = w;
  img.alto = h;
  img.r = new unsigned char[total];
  img.g = new unsigned char[total];
  img.b = new unsigned char[total];
}

bool ingresar(ImagenAoS &img) {
  const long long total = static_cast<long long>(img.ancho) * img.alto;

  for (long long i = 0; i < total; ++i) {
    int r, g, b;
    std::cout << "Pixel " << i << " (r g b): ";

    if (!(std::cin >> r >> g >> b)) {
      std::cerr << "entrada invalida\n";
      return false;
    }
    if (r < 0 || r > 255 || g < 0 || g > 255 || b < 0 || b > 255) {
      std::cerr << "canal fuera de rango (0-255)\n";
      return false;
    }

    img.datos[i].r = static_cast<unsigned char>(r);
    img.datos[i].g = static_cast<unsigned char>(g);
    img.datos[i].b = static_cast<unsigned char>(b);
  }
  return true;
}

void convertir(const ImagenAoS &origen, ImagenSoA &destino) {
  const std::size_t total = static_cast<std::size_t>(origen.ancho) * origen.alto;
  for (std::size_t i = 0; i < total; ++i) {
    destino.r[i] = origen.datos[i].r;
    destino.g[i] = origen.datos[i].g;
    destino.b[i] = origen.datos[i].b;
  }
}

void aumentar_rojo(ImagenSoA &img, int valor) {
  const std::size_t total = static_cast<std::size_t>(img.ancho) * img.alto;
  for (std::size_t i = 0; i < total; ++i) {
    int nuevo = static_cast<int>(img.r[i]) + valor;
    if (nuevo > 255) {
      nuevo = 255;
    }
    img.r[i] = static_cast<unsigned char>(nuevo);
  }
}

void mostrar(const ImagenAoS &img) {
  const std::size_t total = static_cast<std::size_t>(img.ancho) * img.alto;
  std::cout << "AoS:\n";
  for (std::size_t i = 0; i < total; ++i) {
    std::cout << "[" << static_cast<int>(img.datos[i].r) << ","
              << static_cast<int>(img.datos[i].g) << ","
              << static_cast<int>(img.datos[i].b) << "] ";
  }
  std::cout << "\n";
}

void mostrar(const ImagenSoA &img) {
  const std::size_t total = static_cast<std::size_t>(img.ancho) * img.alto;
  std::cout << "SoA:\nR: [";
  for (std::size_t i = 0; i < total; ++i) {
    std::cout << static_cast<int>(img.r[i]) << (i + 1 < total ? "," : "");
  }
  std::cout << "]\nG: [";
  for (std::size_t i = 0; i < total; ++i) {
    std::cout << static_cast<int>(img.g[i]) << (i + 1 < total ? "," : "");
  }
  std::cout << "]\nB: [";
  for (std::size_t i = 0; i < total; ++i) {
    std::cout << static_cast<int>(img.b[i]) << (i + 1 < total ? "," : "");
  }
  std::cout << "]\n";
}

void liberar(ImagenAoS &img) {
  delete[] img.datos;
  img.datos = nullptr;
}

void liberar(ImagenSoA &img) {
  delete[] img.r;
  delete[] img.g;
  delete[] img.b;
  img.r = nullptr;
  img.g = nullptr;
  img.b = nullptr;
}

int read_num(const std::string &msg) {
  int value;
  while (true) {
    std::cout << msg;
    if ((std::cin >> value) && (value > 0) && (value < INT_MAX)) {
      return value;
    }
    std::cin.clear();
    std::cin.ignore(100, '\n');
    std::cerr << "ingrese un entero positivo\n";
  }
}
int main() {

  int w = read_num("ingrese ancho :");
  int h = read_num("ingrese alto: ");

  if (w > INT_MAX / h) {
    std::cerr << "desborde ancho*alto\n";
    return EXIT_FAILURE;
  }

  ImagenAoS img_aos;
  inicializar(img_aos, w, h);

  if (!ingresar(img_aos)) {
    liberar(img_aos);
    return EXIT_FAILURE;
  }

  ImagenSoA img_soa;
  inicializar(img_soa, w, h);
  convertir(img_aos, img_soa);

  // Backup of the original AoS, used to verify it does not change (step 13).
  ImagenAoS respaldo;
  inicializar(respaldo, w, h);
  const std::size_t total = static_cast<std::size_t>(w) * h;
  for (std::size_t i = 0; i < total; ++i) {
    respaldo.datos[i] = img_aos.datos[i];
  }

  std::cout << "\n--- Antes ---\n";
  mostrar(img_aos);
  mostrar(img_soa);

  aumentar_rojo(img_soa, 50);

  std::cout << "\n--- Despues ---\n";
  mostrar(img_aos);
  mostrar(img_soa);

  bool igual = true;
  for (std::size_t i = 0; i < total; ++i) {
    if (img_aos.datos[i].r != respaldo.datos[i].r ||
        img_aos.datos[i].g != respaldo.datos[i].g ||
        img_aos.datos[i].b != respaldo.datos[i].b) {
      igual = false;
    }
  }
  std::cout << "\nAoS sin cambios: " << (igual ? "si" : "no") << "\n";

  const std::size_t bytes_aos = total * sizeof(Pixel);
  const std::size_t bytes_soa = 3 * total * sizeof(unsigned char);
  std::cout << "Memoria AoS: " << bytes_aos << " bytes\n";
  std::cout << "Memoria SoA: " << bytes_soa << " bytes\n";
  std::cout << "Total: " << bytes_aos + bytes_soa << " bytes\n";

  liberar(respaldo);
  liberar(img_aos);
  liberar(img_soa);

  return EXIT_SUCCESS;
}
