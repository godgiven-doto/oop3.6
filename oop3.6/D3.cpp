#include "D3.h"
D3::D3(int x, int d1_val, int b1_d1, int b2_d1, int d2_val, int b1_d2, int b2_d2)
    : D1(d1_val, b1_d1, b2_d1), D2(d2_val, b1_d2, b2_d2), d3(x) {
}
D3::~D3() { std::cout << "Destructor D3\n"; }
void D3::show() {
    std::cout << "class D3:\nD3::d3 = " << d3 << std::endl;
    D1::show();
    D2::show();
}