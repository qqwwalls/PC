#include "Webcam.h"
#include <iostream>
using namespace std;

Webcam::Webcam(string resolution, bool hasMic)
    : resolution(resolution), hasMic(hasMic) {
}

void Webcam::print() const {
    cout << "Webcam: " << resolution
        << " | Microphone: " << (hasMic ? "Yes" : "No") << endl;
}