/*
EJERCICIO 3 - Referencias

1. Solicita dos enteros y valida sus entradas.
2. Crea una funcion que intercambie sus valores
   utilizando referencias (int&).
3. Crea otra funcion que multiplique ambos valores
   por dos utilizando punteros.
4. Imprime los valores originales, intercambiados
   y finalmente multiplicados.

Ejemplo:

Entrada: 10, 50
Intercambio: 50, 10
Multiplicacion: 100, 20

No utilizar std::swap.
Reutiliza tus conocimientos anteriores.
*/


#include <iostream>


void change(int &num1, int &num2){
    int tmp;
    tmp = num1;
    num1= num2;
    num2=tmp;
}


void multiply(int* a, int* b) {
    *a *= 2;
    *b *= 2;
}


int main(){

    int num[2];

    for(int i=0; i<2; i++){
        std::cout<<"input number " << i+1<< ": ";
        if(!(std::cin>> num[i])){
            std::cout <<"Invalid number " << i+1 << std::endl;
            return -1;
        }
    }

    std::cout << "Original: " << num[0] << ", " << num[1] << std::endl;
    change(num[0], num[1]);
    std::cout <<"Swapped: " << num[0] << ", " << num[1] << std::endl;

    multiply(&num[0], &num[1]);
    std::cout << "Doubled: " << num[0] << ", " << num[1] << std::endl;

    return 0;
}
