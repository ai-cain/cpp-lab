#!/bin/bash

# Compilar los archivos de templates C++

nvcc -std=c++17 theory/01_function_templates.cpp         -o 01_function_templates
nvcc -std=c++17 theory/02_class_templates.cpp            -o 02_class_templates
nvcc -std=c++17 theory/03_non_type_parameters.cpp           -o 03_non_type_parameters
nvcc -std=c++17 theory/04_specialization.cpp   -o 04_specialization
nvcc -std=c++17 05_advanced.cpp          -o 05_advanced
nvcc -std=c++17 theory/06_type_and_value_parameters.cpp        -o 06_type_and_value_parameters
nvcc -std=c++17 07_traits_sensor.cpp     -o 07_traits_sensor
nvcc -std=c++17 08_sensor_array.cpp      -o 08_sensor_array
nvcc -std=c++17 09_policy_filter.cpp     -o 09_policy_filter
nvcc -std=c++17 10_signal_pipeline.cpp   -o 10_signal_pipeline


# Template practice
nvcc -std=c++17 function_templates/01_inventory_templates.cpp           -o 01_inventory_templates
nvcc -std=c++17 class_templates/02_sensor_registry_templates.cpp           -o 02_sensor_registry_templates
