#pragma once
#include <cstring>

class CPU {
private:
    char* model;
    int cores;

public:
    CPU(const char* model, int cores);
    CPU(const CPU& other);
    ~CPU();

    const char* getModel() const;
    int getCores() const;
};
