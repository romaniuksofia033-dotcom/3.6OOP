#pragma once
#include "D1.h"
#include "D2.h"

class D3 : public D1, protected D2 {
private:
    int d3;
public:
    D3(int b1_1, int d1_val,
        int b1_2, int b2_val, int d2_val,
        int d3_val);
    ~D3();
    void show();
};