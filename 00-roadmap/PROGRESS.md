# Progress

**Current work:** [OOP exercise 7 — dynamic polymorphic processors](../02-oop/exercises/31_dynamic_polymorphic_processors.cpp). The file contains the assignment; implementation remains pending.

| Area | Status |
| --- | --- |
| Fundamentals | Practiced: variables, control flow, functions, pointers, references, arrays, dynamic memory, and structs. Revisit namespaces and multidimensional arrays. |
| OOP | Consolidating classes, inheritance, polymorphism, interfaces, and the diamond problem. The dynamic-memory exercise and the module project are pending. |
| Templates | Started. |
| STL and modern C++ | Earlier standalone practice exists. |
| Advanced memory | Revisit copy construction, shallow versus deep copy, copy assignment, operator overloading, and ownership. |
| Architecture, concurrency, and final project | Pending. |
| Computer vision, CUDA, and Jetson | Earlier experiments exist; curriculum practice is separate. |

## Verified checkpoints

- The initial variables and pointers exercise was recorded as predicting `fps = 60` and `speed = 200` correctly. Related lesson: [Variables and types](../01-fundamentals/variables-and-types/01_variables_and_types.cpp).
- [Addresses and pointers](../01-fundamentals/pointers/02_addresses_and_pointers.cpp): with input `90`, `&fps` and `pointer` matched; `&pointer` was distinct; assigning through `*pointer` changed `fps` to `25`.
- [Virtual inheritance](../02-oop/exercises/30_virtual_inheritance.cpp): both paths to the shared virtual base compare equal.

## Review notes

- `main`, not `mai`, is the entry point; a missing entry point can produce `undefined reference to main`.
- Explain the distinction between a pointer, its pointee, and the address of the pointer itself. The [pointer prediction exercise](../01-fundamentals/pointers/03_pointer_prediction.cpp) is available for review.
