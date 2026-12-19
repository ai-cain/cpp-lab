# Progress

## Current objective

**Objective 01 — Diagnóstico seguro e interacción inicial con C/C++ y memoria.**

Status: en progreso.

## Learned

- Variables, pointers, addresses y dereference operator (`*`).

## Exercises

- `01_variables_pointers.cpp`: predijo correctamente `fps = 60` y `speed = 200`; compiló y ejecutó correctamente.

## Frequent errors

- Confundir `main` con `mai` produce un error del linker: `undefined reference to main`.

## Reinforce

- Diferencia entre un pointer, su valor apuntado y su propia address.

## Next topic

- Inspeccionar las addresses reales con `&` y mostrarlas con `std::cout`.

## Objective 01 update

- Completed `02_addresses_and_pointers.cpp`: student compiled and ran with input `90`.
- Observed: `&fps` and `pointer` matched; `&pointer` was distinct; after `*pointer = 25`, both `fps` and `*pointer` were `25`.
- Ready for `03_pointer_prediction.cpp`.
