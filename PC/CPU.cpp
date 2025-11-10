#include "CPU.h"
#include <iostream>
using namespace std;

CPU::CPU(string name, int cores, float ghz, string manufacturer)
    : name(name), cores(cores), ghz(ghz), manufacturer(manufacturer) {
}

void CPU::print() const {
    cout << "CPU: " << name << " | " << cores << " cores | "
        << ghz << " GHz | " << manufacturer << endl;
}