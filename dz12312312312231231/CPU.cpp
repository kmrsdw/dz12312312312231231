#include "CPU.h"

CPU::CPU(const char* model, int cores) : cores(cores) {
    this->model = new char[strlen(model) + 1];
    strcpy(this->model, model);
}

CPU::CPU(const CPU& other) : cores(other.cores) {
    model = new char[strlen(other.model) + 1];
    strcpy(model, other.model);
}

CPU::~CPU() {
    delete[] model;
}

const char* CPU::getModel() const { return model; }
int CPU::getCores() const { return cores; }
