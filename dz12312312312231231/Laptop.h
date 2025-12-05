#pragma once
#include "CPU.h"
#include "SSD.h"
#include "GPU.h"
#include "RAM.h"

class Laptop {
private:
    char* name;
    double price;
    CPU cpu;
    SSD ssd;
    GPU gpu;
    RAM ram;

    static int count; 

public:
    Laptop(const char* name, double price,
        const CPU& cpu, const SSD& ssd,
        const GPU& gpu, const RAM& ram);

    Laptop(double price, const CPU& cpu, const SSD& ssd,
        const GPU& gpu, const RAM& ram);

    ~Laptop();

    void print() const;

    static int getCount();
};
