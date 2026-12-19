/*
1. Solicitar ancho y alto positivos.
2. Reservar memoria para ancho * alto enteros.
3. Solicitar los valores de cada pixel (0-255).
4. Mostrar la imagen como una matriz.
5. Aumentar el brillo de cada pixel en 50.
6. Si un pixel supera 255, dejarlo en 255.
7. Contar los pixeles con valor mayor a 128
   después de aumentar el brillo.
8. Mostrar la imagen procesada.
9. Liberar la memoria.

Funciones obligatorias:
void mostrar(const int* img, int ancho, int alto);
void brillo(int* img, int n, const int& factor);
int contar(const int* img, int n);

Restricciones:
- Utilizar new[] y delete[].
- Utilizar for anidados para mostrar la imagen.
- Utilizar punteros, referencias y const.
- No utilizar OpenCV.
*/
