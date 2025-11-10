#include "Computer.h"
#include <iostream>
using namespace std;

int main() {
    Mouse mouse("Logitech M220", 1200, true);
    Keyboard keyboard("Redragon", true, 104);
    Webcam cam("1080p", true);
    CPU cpu("Ryzen 5 5600", 6, 3.5, "AMD");
    Memory ram("DDR4", 16, 3200, "Kingston");

    Computer pc(cpu, ram, &mouse, &keyboard, &cam);
    pc.show_info();

    return 0;
}