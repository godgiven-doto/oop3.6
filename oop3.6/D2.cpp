#include "D2.h"
D2::D2(int x, int y, int z) : B1(y), B2(z), d2(x) {}
D2::~D2() { std::cout << "Destructor D2\n"; }
void D2::show() {
    std::cout << "class D2:\nD2::d2 = " << d2 << std::endl;
    B1::show();
    B2::show();
}