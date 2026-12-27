/*
1. Crear un arreglo de 5 enteros.
2. Solicitar los 5 valores al usuario.
3. Mostrar el arreglo original.
4. Multiplicar los valores pares por 2.
5. Reemplazar los valores negativos por 0.
   Los negativos tienen prioridad sobre los pares.
6. Mostrar el arreglo modificado.

Funciones obligatorias:
void mostrar(const int* datos, int n);
void procesar(int* datos, int n);

Restricciones:
- Utilizar for.
- Recorrer mediante aritmética de punteros.
- No utilizar datos[i].
*/


#include <iostream>
#include <limits>

void mostrar(const int *datos, int n){

    for(int i=0; i<n; i++){
        std::cout << "  Valor " << i + 1 << ": " << *datos << std::endl;
    datos ++;
    }
}

void procesar(int* datos, int n) {
    for (int i = 0; i < n; ++i, ++datos) {
        if (*datos < 0) {
            *datos = 0;
        } else if (*datos % 2 == 0) {
            *datos *= 2;
        }
    }
}

int main(){

     int array[5];

     std::cout << "Ingrese cinco números enteros:" << std::endl;

     for(int i=0; i<5 ; i++){
         std::cout << "Número " << i + 1 << " de 5: " ;
        while(true){

            if (!(std::cin >> *(array + i))) {
                if (std::cin.eof() || std::cin.bad()) {
                    return 1;
                }
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout<< "Entrada inválida. Intente de nuevo: ";
                continue;
            }
            break;
        }
     }

     std::cout << std::endl << "Arreglo original:" << std::endl;
     mostrar(array, 5);

     procesar(array,5);

     std::cout << std::endl << "Arreglo modificado:" << std::endl;
     mostrar(array, 5);

    return 0;
}
