/*
EJERCICIO 2 - Funciones y punteros

Crea un programa desde cero que:

1. Solicite dos numeros enteros al usuario.
2. Valide ambos numeros mediante una funcion
   bool input_num(int* num).
3. Cree una funcion que reciba dos enteros
   y devuelva el mayor.
4. Imprima el numero mayor.
5. Cree una funcion void intercambiar(int* a, int* b)
   que intercambie los valores originales.
6. Imprima ambos numeros antes y despues del intercambio.

Ejemplo de ejecucion:

Ingrese A: 10
Ingrese B: 50

Mayor: 50

Antes:
A = 10
B = 50

Despues:
A = 50
B = 10

Restricciones:
- No utilizar std::swap.
- Utilizar funciones, if, punteros y variables.
- Si alguna entrada es invalida, terminar el programa.
*/


#include <iostream>

bool  input_num(int *a){

    std::cout << "input number:" ;

    if(!(std::cin>> *a)){
        std::cout << "input invalid" << std::endl;
        return false;
    }

    return true;
}

int  max_num(int a, int b){
 if (a>=b){
     return a;
 }
 else{
     return b;
 }
}

void intercambiar(int *a, int *b){
        int temp = *a;
        *a = *b;
        *b = temp;
}


int main(){

    int num1, num2;

    if(!( input_num(&num1))){
        return 1;
    }
    if(!( input_num(&num2))){
        return 1;
    }

    std::cout <<"max number:" << max_num(num1, num2)<< std::endl;
    std::cout << "Antes:" << std::endl;
    std::cout << "A=" << num1
              << ", B=" << num2 << std::endl;

    intercambiar(&num1, &num2);

    std::cout << "Despues:\n";
    std::cout << "A=" << num1
              << ", B=" << num2 << std::endl;



    return 0;
}
