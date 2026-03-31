#include "D1.h"
D1::D1(int x, int y, int z) : B1(y), B2(z), d1(x) {}
D1::~D1() { std::cout << "Destructor D1\n"; }
void D1::show() {
    std::cout << "class D1:\nD1::d1 = " << d1 << std::endl;
    B1::show(); // Доступно всередині, хоча успадкування private
    B2::show();
}