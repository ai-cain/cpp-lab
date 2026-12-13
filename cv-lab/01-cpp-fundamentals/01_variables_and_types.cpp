#include <iostream>

int main() {
    // THEORY: a variable is a named object with a type, a lifetime, and a value.
    // The type tells the compiler how to interpret the stored bits.
    int fps = 30;
    int speed = 100;

    // THEORY: the address-of operator (&) produces the address of an object.
    // A pointer stores that address; it does not store a copy of the object value.
    int* pointer = &fps;

    // THEORY: the dereference operator (*) accesses the object at the stored address.
    // Therefore this assignment changes fps indirectly through pointer.
    *pointer = 60;

    // A pointer is itself an object, so it can store a different address later.
    pointer = &speed;

    // The same dereference operation now changes speed instead of fps.
    *pointer = 200;

    // These output statements verify the final values after the pointer changes target.
    std::cout << "fps: " << fps << std::endl;
    std::cout << "speed: " << speed << std::endl;

    return 0;
}
