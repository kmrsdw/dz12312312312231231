#include "Laptop.h"
#include <cstring>
#include <iostream>

int Laptop::count = 0;

Laptop::Laptop(const char* name, double price,
    const CPU& cpu, const SSD& ssd,
    const GPU& gpu, const RAM& ram)
    : price(price), cpu(cpu), ssd(ssd), gpu(gpu), ram(ram)
{
    this->name = new char[strlen(name) + 1];
    strcpy(this->name, name);
    count++;
}

Laptop::Laptop(double price, const CPU& cpu, const SSD& ssd,
    const GPU& gpu, const RAM& ram)
    : Laptop("Unknown", price, cpu, ssd, gpu, ram)
{
}

Laptop::~Laptop() {
    delete[] name;
}

void Laptop::print() const {
    std::cout << "Laptop: " << name << "\n";
    std::cout << "Price: " << price << "$\n";

    std::cout << "CPU: " << cpu.getModel() << " ("
        << cpu.getCores() << " cores)\n";

    std::cout << "SSD: " << ssd.getBrand() << " "
        << ssd.getSize() << "GB\n";

    std::cout << "GPU: " << gpu.getName() << " "
        << gpu.getMemory() << "GB\n";

    std::cout << "RAM: " << ram.getType() << " "
        << ram.getSize() << "GB\n\n";
}

int Laptop::getCount() {
    return count;
}
