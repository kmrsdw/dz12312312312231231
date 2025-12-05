#include "SSD.h"

SSD::SSD(const char* brand, int size) : size(size) {
    this->brand = new char[strlen(brand) + 1];
    strcpy(this->brand, brand);
}

SSD::SSD(const SSD& other) : size(other.size) {
    brand = new char[strlen(other.brand) + 1];
    strcpy(brand, other.brand);
}

SSD::~SSD() {
    delete[] brand;
}

const char* SSD::getBrand() const { return brand; }
int SSD::getSize() const { return size; }
