#include "B2.h"
B2::B2(int x) : b2(x) {}
B2::~B2() { std::cout << "Destructor B2\n"; }
void B2::show() { std::cout << "B2::b2 = " << b2 << std::endl; }