#pragma once
#include "B1.h"
#include "B2.h"

class D2 : protected B1, public B2 {
protected:
    int d2;
public:
    D2(int b1_val, int b2_val, int d2_val);
    ~D2();
    void show();
};