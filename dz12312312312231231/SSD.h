#pragma once
#include <cstring>

class SSD {
private:
    char* brand;
    int size;

public:
    SSD(const char* brand, int size);
    SSD(const SSD& other);
    ~SSD();

    const char* getBrand() const;
    int getSize() const;
};
