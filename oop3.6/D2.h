#pragma once
#include "B1.h"
#include "B2.h"
class D2 : public B1, private B2 {
    int d2;
public:
    D2(int x, int y, int z);
    ~D2();
    void show();
};