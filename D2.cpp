#include "D2.h"

D2::D2(int b1_val, int b2_val, int d2_val)
    : B1(b1_val), B2(b2_val) {

    d2 = d2_val;
    cout << "D2 constructor\n";
}

D2::~D2() {
    cout << "D2 destructor\n";
}

void D2::show() {
    cout << "Class D2 | d2 = " << d2 << endl;
    B1::show();
    B2::show();
}