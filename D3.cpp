#include "D3.h"

D3::D3(int b1_1, int d1_val,
    int b1_2, int b2_val, int d2_val,
    int d3_val)
    : D1(b1_1, d1_val),
    D2(b1_2, b2_val, d2_val) {

    d3 = d3_val;
    cout << "D3 constructor\n";
}

D3::~D3() {
    cout << "D3 destructor\n";
}

void D3::show() {
    cout << "Class D3 | d3 = " << d3 << endl;
    D1::show();
    D2::show();
}