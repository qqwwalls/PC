#include "Memory.h"
#include <iostream>
using namespace std;

Memory::Memory(string type, int size, int speed, string brand)
    : type(type), size(size), speed(speed), brand(brand) {
}

void Memory::print() const {
    cout << "RAM: " << brand << " " << type
        << " | " << size << "GB | " << speed << " MHz" << endl;
}