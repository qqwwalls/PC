#include "Keyboard.h"
#include <iostream>
using namespace std;

Keyboard::Keyboard(string model, bool isMechanical, int keyAmount)
    : model(model), isMechanical(isMechanical), keyAmount(keyAmount) {
}

void Keyboard::print() const {
    cout << "Keyboard: " << model
        << " | Mechanical: " << (isMechanical ? "Yes" : "No")
        << " | Keys: " << keyAmount << endl;
}
