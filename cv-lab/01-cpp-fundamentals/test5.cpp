/*
1. Solicitar una cantidad N de números.
2. Validar que N sea positivo.
3. Reservar memoria mediante new int[N].
4. Solicitar los N valores.
5. Calcular la suma y el promedio.
6. Invertir el orden del arreglo original.
7. Mostrar el arreglo invertido.
8. Liberar la memoria mediante delete[].

Funciones obligatorias:
long sumar(const int* datos, int n);
double promedio(const int* datos, int n);
void invertir(int* datos, int n);
void mostrar(const int* datos, int n);

Restricciones:
- No crear un segundo arreglo.
- No utilizar std::swap.
- No perder la dirección original de la memoria.
*/

#include <iostream>
#include <limits>

long sumar(const int* datos, int n){
    long s = 0;
    for(int i=0; i<n; i++){
       s+=*datos;
       datos++;
    }
    return s;
}


double promedio(const int* datos, int n){
    if (n <= 0) {
        return 0.0;
    }
    return static_cast<double>(sumar(datos, n)) / n;
}


void invertir(int* datos, int n){
    for (int i = 0; i < n / 2; ++i) {
        int opposite = n - 1 - i;
        int tmp = datos[i];
        datos[i] = datos[opposite];
        datos[opposite] = tmp;
    }
}

void mostrar(const int* datos, int n){
    int i=0;
    while(i<n){
        std::cout<< "el valor de datos["<< i<< "] es:" << *datos<< std::endl;
        datos++;
        i++;
    }
}

int main(){

    int N;

    std::cout << "input the number N: ";
     if(!(std::cin>>N)){
         return -1;
     }
     if (!(N>0)){
         return -1;
     }

     int *dato = new int[N];

     for(int i=0; i<N; i++){
         while(true){
             std::cout << " ingrese el numero valido: ";
             if (!(std::cin >> dato[i])) {
                 if (std::cin.eof() || std::cin.bad()) {
                     delete[] dato;
                     return 1;
                 }
                 std::cin.clear();
                 std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                 std::cout<<"ingrese otra vez" << std::endl;
                 continue;
             }
             else{
                 break;
             }
         }

     }

     mostrar(dato, N);
     long s = sumar(dato, N);
     std::cout<<"la suma es: "<< s << std::endl;
     double mean;
     mean=promedio(dato, N);
     std::cout<<"el promedio  es: "<< mean<< std::endl;

     invertir(dato, N);
     mostrar(dato, N);


    delete[] dato;
    return 0;
}
