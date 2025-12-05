#pragma once
#include <cstring>

class GPU {
private:
    char* name;
    int memory;

public:
    GPU(const char* name, int memory);
    GPU(const GPU& other);
    ~GPU();

    const char* getName() const;
    int getMemory() const;
};
