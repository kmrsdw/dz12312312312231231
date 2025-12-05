#pragma once
#include <cstring>

class RAM {
private:
    char* type;
    int size;

public:
    RAM(const char* type, int size);
    RAM(const RAM& other);
    ~RAM();

    const char* getType() const;
    int getSize() const;
};
