#include "B1.h"
B1::B1(int x) : b1(x) {}
B1::~B1() { std::cout << "Destructor B1\n"; }
void B1::show() { std::cout << "B1::b1 = " << b1 << std::endl; }