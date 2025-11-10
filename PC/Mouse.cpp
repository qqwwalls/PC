#include "Mouse.h"
#include <iostream>
using namespace std;

Mouse::Mouse(string model, int dpi, bool isWireless)
    : model(model), dpi(dpi), isWireless(isWireless) {
}

void Mouse::print() const {
    cout << "Mouse: " << model << " | DPI: " << dpi
        << " | Wireless: " << (isWireless ? "Yes" : "No") << endl;
}