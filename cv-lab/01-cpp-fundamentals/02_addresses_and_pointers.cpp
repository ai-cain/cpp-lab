// CONTEXT: a variable has a value and an address in memory.
// Example only: the address 0x1000 is illustrative, not a real guaranteed address.
//
// Variable   Address   Value
// fps        0x1000    30
//
// When a pointer stores &fps, it stores 0x1000, not a copy of 30.
//
// fps       -> an int object whose value is 30.
// &fps      -> the address of the fps object.
// pointer   -> a pointer object that stores the address of fps.
// *pointer  -> the value found at the address stored in pointer.
// &pointer  -> the address of the pointer object itself.
//
// The address of fps and the value stored in pointer should match.
// The address of pointer should be different because pointer is another object.
//
// TASK: write the program manually. Declare fps and pointer, then print the
// value of fps, &fps, pointer, &pointer, and *pointer using std::endl.
// Before compiling, predict every output and explain why the addresses differ.


#include <iostream>

int main() {
    int fps;

    std::cout << "input fps value: ";
    if (!(std::cin >> fps)) {
        std::cout << "error" << std::endl;
        return 1;
    }

    int *pointer = &fps;

    std::cout << "value fps initial: " << fps << std::endl;
    std::cout << "fps address (&fps): " << &fps << std::endl;
    std::cout << "pointer: " << pointer << std::endl;
    std::cout << "address of pointer (&pointer): " << &pointer << std::endl;
    std::cout << "*pointer: " << *pointer << std::endl;

    *pointer = 25;

    std::cout << "fps modificado por pointer: " << fps << " | *pointer: " << *pointer << std::endl;

    return 0;
}
