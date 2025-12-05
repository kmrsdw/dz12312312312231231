#include "Laptop.h"
#include <iostream>
using namespace std;

int main() {
    CPU cpu("Intel i5", 6);
    SSD ssd("Samsung", 512);
    GPU gpu("NVIDIA GTX 1650", 4);
    RAM ram("DDR4", 16);

    Laptop lap1("Acer Aspire", 750, cpu, ssd, gpu, ram);
    Laptop lap2(650, cpu, ssd, gpu, ram);

    lap1.print();
    lap2.print();

    cout << "Всего ноутбуков создано: "
        << Laptop::getCount() << endl;

    return 0;
}
