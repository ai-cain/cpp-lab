/*
EJERCICIO 1 - Funciones, variables y punteros

Crea un programa desde cero que:

1. Solicite dos números enteros al usuario.
2. Cree una función sumar() que reciba ambos números
   y devuelva la suma.
3. Guarde el resultado en una variable.
4. Imprima el resultado.
5. Cree un puntero que apunte al resultado.
6. Cree una función duplicar() que reciba un puntero
   y multiplique por dos el valor original.
7. Imprima el resultado modificado.

Ejemplo de ejecución:

Ingrese A: 10
Ingrese B: 20

Suma: 30
Resultado duplicado: 60

Requisitos:
- Utilizar std::cin y std::cout.
- Utilizar funciones con int y void.
- Utilizar punteros.
- Escribir todo el programa desde cero.
*/


#include <iostream>

bool input_num(int* num) {
    std::cout << "Input number: ";

    if (!(std::cin >> *num)) {
        std::cout << "Input invalid\n";
        return false;
    }

    return true;
}

int sumar(int a, int b) {
    return a + b;
}

void duplicar(int* a) {
    *a = 2 * (*a);
}

int main() {
    int num1, num2;

    if (!input_num(&num1)) {
        return 1;
    }

    if (!input_num(&num2)) {
        return 1;
    }

    int suma = sumar(num1, num2);

    std::cout << "Sum is: " << suma << "\n";

    int* resultado = &suma;
    duplicar(resultado);

    std::cout << "Duplicate is: " << suma << "\n";

    return 0;
}
