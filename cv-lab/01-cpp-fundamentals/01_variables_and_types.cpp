#include <iostream>

int main() {
    // THEORY: a variable is a named object with a type, a lifetime, and a value.
    // The type tells the compiler how to interpret the stored bits.
    int fps = 30;
    int speed = 100;

    // These statements verify the values stored in the variables.
    std::cout << "fps: " << fps << std::endl;
    std::cout << "speed: " << speed << std::endl;

    return 0;
}
