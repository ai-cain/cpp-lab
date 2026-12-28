/*
 * PROYECTO INTEGRADOR DE FUNDAMENTOS: Inventario de repuestos para un taller
 *
 * Un taller pierde tiempo buscando piezas que ya se agotaron. Crea un
 * programa de terminal que permita saber qué hay disponible y qué debe
 * reponerse antes del próximo trabajo. El inventario solo dura una sesión.
 *
 * ¿Qué necesita hacer el taller?
 * - Registrar repuestos con un ID único, un nombre, la cantidad disponible
 *   y la cantidad mínima recomendada. El taller fija un máximo de repuestos
 *   distintos al iniciar la sesión.
 * - Buscar un repuesto por ID y consultar su cantidad actual.
 * - Registrar entradas y retiros de unidades. Rechazar un retiro si no hay
 *   suficientes unidades, sin cambiar el inventario.
 * - Listar todo el inventario o solo los repuestos que estén en su mínimo
 *   recomendado o por debajo.
 * - Avisar si ya existe el ID, si no se encuentra el repuesto, si se alcanza
 *   el máximo o si la entrada no es válida. Ningún error cambia el inventario.
 * - Permitir más de una operación y terminar cuando el operador elija salir
 *   o cierre la entrada.
 *
 * Caso de prueba
 * 1. Registra tornillos con ID 101, 8 unidades y un mínimo de 5.
 * 2. Retira 3: quedan 5 y el repuesto aparece en el listado de reposición.
 * 3. Intenta retirar 6: se rechaza la operación y siguen quedando 5.
 * 4. Recibe 4: quedan 9 y el repuesto deja de aparecer para reponer.
 *
 * Tú decides cómo representar el inventario y cómo organizar el programa.
 * No se exige un tipo de bucle, condicional ni una firma de función concreta.
 * Antes de ejecutar, predice qué cambia en cada paso del caso de prueba.
 */






#include <cstdlib>
#include <iostream>
#include <string>
#include <limits>
#include <sstream>
#include <new>

struct Piezas {
    int id;
    std::string name;
    int count;
    int min_p;
};

enum class Operacion {
    Salida,
    Entrada
};

// Leer y validar un numero entero
bool leer_entero(int &valor) {
    std::string linea;

    if (!std::getline(std::cin, linea)) {
        return false;
    }

    std::istringstream entrada(linea);
    char extra;

    if (!(entrada >> valor) || (entrada >> extra)) {
        std::cout << "Entrada invalida\n";
        return false;
    }

    return true;
}

// Buscar una pieza por ID
int search_id(const Piezas *pieza, int registrados, int id) {
    for (int i = 0; i < registrados; i++) {
        if (pieza[i].id == id) {
            return i;
        }
    }

    return -1;
}

// Registrar una nueva pieza
void registrar_pieza(Piezas *pieza, int max, int &registrados) {
    if (registrados >= max) {
        std::cout << "Inventario lleno\n";
        return;
    }

    Piezas nueva{};

    std::cout << " --- Nueva pieza ---\n";

    std::cout << "Ingrese id unico: ";
    if (!leer_entero(nueva.id)) {
        return;
    }

    if (search_id(pieza, registrados, nueva.id) != -1) {
        std::cout << "El ID ya existe\n";
        return;
    }

    std::cout << "Ingrese nombre: ";
    if (!std::getline(std::cin, nueva.name)) {
        return;
    }

    if (nueva.name.find_first_not_of(" \t\r") == std::string::npos) {
        std::cout << "Nombre invalido\n";
        return;
    }

    std::cout << "Ingrese cantidad: ";
    if (!leer_entero(nueva.count)) {
        return;
    }

    if (nueva.count < 0) {
        std::cout << "Cantidad invalida\n";
        return;
    }

    std::cout << "Ingrese minimo: ";
    if (!leer_entero(nueva.min_p)) {
        return;
    }

    if (nueva.min_p < 0) {
        std::cout << "Minimo invalido\n";
        return;
    }

    pieza[registrados] = nueva;
    registrados++;

    std::cout << "Pieza registrada correctamente\n";
}

// Mostrar informacion de una pieza
void mostrar(const Piezas &pieza) {
    std::cout << " --- Info pieza ---\n";
    std::cout << "ID unico: " << pieza.id << '\n';
    std::cout << "Nombre: " << pieza.name << '\n';
    std::cout << "Cantidad actual: " << pieza.count << '\n';
    std::cout << "Cantidad minima: " << pieza.min_p << '\n';
}

// Buscar una pieza desde la consola
void search_id_console(const Piezas *pieza, int registrados) {
    int id;

    std::cout << "Ingrese su id de pieza: ";
    if (!leer_entero(id)) {
        return;
    }

    int pos = search_id(pieza, registrados, id);

    if (pos == -1) {
        std::cout << "Pieza no encontrada\n";
        return;
    }

    mostrar(pieza[pos]);
}

// Registrar entradas y salidas
void in_out_pz(Piezas *pieza, int registrados,
               Operacion option = Operacion::Salida) {
    int id, val_p;

    std::cout << "Ingrese su id de pieza: ";
    if (!leer_entero(id)) {
        return;
    }

    int pos = search_id(pieza, registrados, id);

    if (pos == -1) {
        std::cout << "Pieza no encontrada\n";
        return;
    }

    Piezas &p = pieza[pos];

    std::string text_ = "retirar";

    if (option == Operacion::Entrada) {
        text_ = "agregar";
    }

    std::cout << "Ingrese cuantas piezas desea " << text_ << ": ";

    if (!leer_entero(val_p)) {
        return;
    }

    if (val_p <= 0) {
        std::cout << "Cantidad invalida\n";
        return;
    }

    if (option == Operacion::Entrada) {
        if (val_p > std::numeric_limits<int>::max() - p.count) {
            std::cout << "Cantidad supera el limite permitido\n";
            return;
        }

        p.count += val_p;

    } else if (p.count < val_p) {
        std::cout << "Rechazo de retiro: stock insuficiente\n";

    } else {
        p.count -= val_p;
    }

    std::cout << "Piezas totales: " << p.count << '\n';
}

// Registrar entrada
void registrar_in(Piezas *pieza, int registrados) {
    in_out_pz(pieza, registrados, Operacion::Entrada);
}

// Registrar salida
void registrar_out(Piezas *pieza, int registrados) {
    in_out_pz(pieza, registrados, Operacion::Salida);
}

// Listar inventario
void listar(const Piezas *pieza, int registrados, bool minimo) {
    bool encontrado = false;

    if (minimo) {
        std::cout << " --- Listado de reposicion ---\n";
    } else {
        std::cout << " --- Inventario completo ---\n";
    }

    for (int i = 0; i < registrados; i++) {
        const Piezas &p = pieza[i];

        if (minimo && p.count > p.min_p) {
            continue;
        }

        mostrar(p);
        encontrado = true;
    }

    if (!encontrado) {
        std::cout << "No hay piezas para mostrar\n";
    }
}

// Liberar memoria dinamica
void liberar_mem(Piezas *&piezas) {
    delete[] piezas;
    piezas = nullptr;
}

// Programa principal
int main() {
    int num = 0;
    int max;
    int registrados = 0;
    bool status = false;

    std::cout << "Piezas maximas distintas: ";

    if (!leer_entero(max) || max <= 0) {
        std::cout << "Capacidad invalida\n";
        return EXIT_FAILURE;
    }

    Piezas *piezas = new (std::nothrow) Piezas[max];

    if (piezas == nullptr) {
        std::cout << "No se pudo reservar memoria\n";
        return EXIT_FAILURE;
    }

    while (!status && std::cin) {
        std::cout << "\n---- System of Inventory ----\n";
        std::cout << "1. Registrar nueva pieza\n";
        std::cout << "2. Registrar entrada de pieza existente\n";
        std::cout << "3. Registrar salida de pieza existente\n";
        std::cout << "4. Buscar pieza por ID\n";
        std::cout << "5. Listar piezas para reposicion\n";
        std::cout << "6. Listar inventario completo\n";
        std::cout << "0. Salir\n";
        std::cout << "Seleccione una opcion: ";

        if (!leer_entero(num)) {
            if (!std::cin) {
                break;
            }

            continue;
        }

        switch (num) {
            case 0:
                status = true;
                break;

            case 1:
                registrar_pieza(piezas, max, registrados);
                break;

            case 2:
                registrar_in(piezas, registrados);
                break;

            case 3:
                registrar_out(piezas, registrados);
                break;

            case 4:
                search_id_console(piezas, registrados);
                break;

            case 5:
                listar(piezas, registrados, true);
                break;

            case 6:
                listar(piezas, registrados, false);
                break;

            default:
                std::cout << "Opcion invalida\n";
                break;
        }
    }

    liberar_mem(piezas);

    std::cout << "Programa finalizado correctamente\n";

    return EXIT_SUCCESS;
}
