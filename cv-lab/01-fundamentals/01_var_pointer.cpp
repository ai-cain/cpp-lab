#include <iostream>


int main(){

    int fps = 30;
    int speed = 100 ;

    int *pointer = &fps;

    *pointer = 60;
    pointer = &speed;
    *pointer= 200;

    std::cout << "fps: " << fps << std::endl;
    std::cout << "speed: " << speed << std::endl;

    return 0;

}
