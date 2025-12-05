#include "GPU.h"

GPU::GPU(const char* name, int memory) : memory(memory) {
    this->name = new char[strlen(name) + 1];
    strcpy(this->name, name);
}

GPU::GPU(const GPU& other) : memory(other.memory) {
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);
}

GPU::~GPU() {
    delete[] name;
}

const char* GPU::getName() const { return name; }
int GPU::getMemory() const { return memory; }
