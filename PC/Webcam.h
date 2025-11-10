#pragma once
#include <string>
using namespace std;

class Webcam {
private:
    string resolution;
    bool hasMic;
public:
    Webcam(string resolution, bool hasMic);
    void print() const;
};