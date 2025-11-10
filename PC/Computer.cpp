#include "Computer.h"
#include <iostream>
using namespace std;

Computer::Computer(CPU cpu, Memory ram, Mouse* mouse, Keyboard* keyboard, Webcam* webcam)
    : cpu(cpu), ram(ram), mouse(mouse), keyboard(keyboard), webcam(webcam) {
}

void Computer::show_info() const {
    cout << "Computer setup: " << endl;
    cpu.print();
    ram.print();
    if (mouse) mouse->print();
    if (keyboard) keyboard->print();
    if (webcam) webcam->print();
}