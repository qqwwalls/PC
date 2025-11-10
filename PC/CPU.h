#pragma once
#include <string>
using namespace std;

class CPU {
private:
    string name;
    int cores;
    float ghz;
    string manufacturer;
public:
    CPU(string name, int cores, float ghz, string manufacturer);
    void print() const;
};