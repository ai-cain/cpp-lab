/*
Crear un programa que:

1. Solicite un número entero positivo N.
2. Valide que N sea mayor que cero.
3. Recorra los números del 1 hasta N usando for.
4. Cuente cuántos números son pares e impares.
5. Calcule la suma de los números pares.
6. Muestre los resultados.

Requisitos:
- Utilizar una función bool es_par(int numero).
- Utilizar if, else y for.
- No utilizar punteros ni arreglos.
*/
#include <iostream>
#include <ostream>

bool is_even(int num){
    return num % 2 == 0;
}

int main(){

    int num;

    std::cout<< "input the number:";

    if (!(std::cin>> num)){
        std::cout<<  " number no valid";
        return -1;
    }

    if (num <= 0){
        return -1;
    }

    int n_par =0;
    int n_impar =0;

    int s_par = 0;


    for(int i=1; i<=num; i++){
        if (is_even(i)){
            n_par++;
            s_par+=i;
        }
        else{
            n_impar++;
        }
    }

    std::cout<< " cantidad de num par:" <<n_par<<std::endl;
    std::cout <<"cantidad de num impar:" << n_impar << std::endl;

    std::cout << "la suma total de pares es:" << s_par << std::endl;

    return 0;
}
