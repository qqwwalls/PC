#pragma once
#include <string>
using namespace std;

class Memory {
private:
    string type;
    int size;
    int speed;
    string brand;
public:
    Memory(string type, int size, int speed, string brand);
    void print() const;
};
