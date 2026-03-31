#pragma once
#include "D1.h"
#include "D2.h"
class D3 : private D1, public D2 {
    int d3;
public:
    D3(int x, int d1_val, int b1_d1, int b2_d1, int d2_val, int b1_d2, int b2_d2);
    ~D3();
    void show();
};