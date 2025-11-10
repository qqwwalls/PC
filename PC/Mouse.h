#pragma once
#include <string>
using namespace std;

class Mouse {
private:
    string model;
    int dpi;
    bool isWireless;
public:
    Mouse(string model, int dpi, bool isWireless);
    void print() const;
};
