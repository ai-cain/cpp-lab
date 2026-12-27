#!/bin/bash
# Crear carpeta build si no existe
mkdir -p build

# Compilar ejemplos y guardar en build/
nvcc -std=c++17 01_vector_basics.cpp      -o build/01_vector_basics
nvcc -std=c++17 02_vector_modification.cpp   -o build/02_vector_modification
nvcc -std=c++17 03_vector_iterators.cpp  -o build/03_vector_iterators
nvcc -std=c++17 04_vector_advanced.cpp    -o build/04_vector_advanced
nvcc -std=c++17 05_vector_objects.cpp     -o build/05_vector_objects

echo "Compilación completada en build/"
