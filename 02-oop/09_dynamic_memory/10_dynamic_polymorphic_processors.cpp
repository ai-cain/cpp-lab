/*
    EJERCICIO 10: POO Y GESTIÓN DE MEMORIA DINÁMICA

    1. Clase abstracta IProcesador:

        Atributos protegidos:
            int id;
            int cantidad;

        Constructor que recibe id y cantidad.

        Métodos virtuales puros:
            void cargar();
            void procesar();
            void mostrar();

        Destructor virtual.


    2. Clase ProcesadorImagen:

        Hereda públicamente de IProcesador.

        Atributo privado:
            int* pixeles;

        Constructor que recibe id y cantidad:
            Reserva memoria dinámicamente para los píxeles.
            Inicializa todos los píxeles en cero.

        Método cargar():
            Solicita al usuario el valor de cada píxel.

        Método procesar():
            Incrementa en 50 el valor de cada píxel.
            Si supera 255, establece su valor en 255.

        Método mostrar():
            Imprime el ID y todos los píxeles.

        Destructor:
            Libera la memoria reservada.
            Imprime "Imagen destruida".


    3. Clase ProcesadorVideo:

        Hereda públicamente de IProcesador.

        Atributo privado:
            int* frames;

        Constructor que recibe id y cantidad:
            Reserva memoria dinámicamente para los frames.
            Inicializa todos los frames en cero.

        Método cargar():
            Solicita al usuario la duración de cada frame
            en milisegundos.

        Método procesar():
            Reduce a la mitad la duración de cada frame
            mediante división entera.

        Método mostrar():
            Imprime el ID y la duración de cada frame.

        Destructor:
            Libera la memoria reservada.
            Imprime "Video destruido".


    4. En main():

        Solicitar al usuario la cantidad de procesadores.

        Crear dinámicamente un arreglo de punteros
        de tipo IProcesador*.

        Para cada procesador, solicitar:

            - Tipo de procesador (1: Imagen, 2: Video).
            - ID.
            - Cantidad de elementos.

        Crear dinámicamente el objeto correspondiente
        y almacenarlo en el arreglo.

        Mediante un único bucle, ejecutar:

            cargar()
            procesar()
            mostrar()

        Finalmente, liberar toda la memoria dinámica
        utilizada por el programa.


    RESTRICCIONES:

        - Utilizar C++17.
        - Utilizar new, new[], delete y delete[].
        - No utilizar std::vector.
        - No utilizar smart pointers.
        - No utilizar dynamic_cast.
        - No utilizar constructores de copia.
        - Utilizar override.
        - Validar que las cantidades sean positivas.
        - Validar que el tipo de procesador sea válido.
        - Los píxeles ingresados deben estar entre 0 y 255.
        - La duración ingresada debe ser positiva.
        - No debe existir ninguna fuga de memoria.


    PREGUNTAS ADICIONALES:

        1. ¿Por qué el destructor de IProcesador
           debe ser virtual?

        2. ¿Qué diferencia existe entre liberar un objeto
           y liberar el arreglo de punteros?

        3. ¿Qué sucede si solamente liberas el arreglo
           de punteros?

        4. ¿En qué orden se ejecutan los constructores
           y destructores de cada objeto?

        5. ¿Cuántas reservas de memoria dinámica realiza
           tu programa si creas 5 procesadores?

        6. ¿Qué sucede si utilizas delete en lugar
           de delete[] para liberar los píxeles?
*/
