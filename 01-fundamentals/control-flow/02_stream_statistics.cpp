/*
Crear un programa que:

1. Solicite una cantidad N de números a ingresar.
2. Valide que N sea positivo.
3. Solicite los N números mediante un for.
4. Si una entrada es inválida, vuelva a solicitarla
   mediante un while.
5. Calcule el número mayor y el menor.
6. Calcule el promedio de todos los números.
7. Cuente cuántos números son negativos.

Requisitos:
- Crear una función int mayor(int a, int b).
- Crear una función int menor(int a, int b).
- Utilizar for, while e if.
- No utilizar arreglos ni punteros.
*/


#include <iostream>

bool is_pos(int num){
    return num > 0;
}

int mayor(int a, int b){
    if(a > b) return a;
    return b;
}

int menor(int a, int b){
    if(a < b) return a;
    return b;
}

int main(){

    int num;

    std::cout << "ingrese cantidad de num a ingresar: ";
    if(!(std::cin>>num)){
        return -1;
    }

    if(!is_pos(num)){
        return -1;
    }

    int may = 0, men = 0, negativos = 0;
    long suma = 0;

    for(int i = 0; i < num; i++){
        std::cout << "ingrese numero " << i+1 << ": ";
        while(true){
            int tmp;

            if(!(std::cin>>tmp)){
                std::cin.clear();
                std::cin.ignore(100, '\n');
                std::cout << "ingrese num valido: ";
                continue;
            }
            else{
                if(i == 0){
                    may = tmp;
                    men = tmp;
                }
                else{
                    may = mayor(may, tmp);
                    men = menor(men, tmp);
                }

                suma += tmp;

                if(tmp < 0){
                    negativos++;
                }
                break;
            }
        }
    }

    std::cout << "mayor: " << may << std::endl;
    std::cout << "menor: " << men << std::endl;
    std::cout << "promedio: " << (double)suma / num << std::endl;
    std::cout << "negativos: " << negativos << std::endl;

    return 0;
}
