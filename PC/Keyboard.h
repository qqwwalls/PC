#pragma once
#include <string>
using namespace std;

class Keyboard {
private:
    string model;
    bool isMechanical;
    int keyAmount;
public:
    Keyboard(string model, bool isMechanical, int keyAmount);
    void print() const;
};

