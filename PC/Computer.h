#pragma once
#include "Mouse.h"
#include "Keyboard.h"
#include "CPU.h"
#include "Memory.h"
#include "Webcam.h"

class Computer {
private:
    CPU cpu;
    Memory ram;
    Mouse* mouse;
    Keyboard* keyboard;
    Webcam* webcam;
public:
    Computer(CPU cpu, Memory ram, Mouse* mouse, Keyboard* keyboard, Webcam* webcam);
    void show_info() const;
};