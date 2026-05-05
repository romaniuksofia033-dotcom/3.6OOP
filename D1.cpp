#include "D1.h"

D1::D1(int b1_val, int d1_val) : B1(b1_val) {
    d1 = d1_val;
    cout << "D1 constructor\n";
}

D1::~D1() {
    cout << "D1 destructor\n";
}

void D1::show() {
    cout << "Class D1 | d1 = " << d1 << endl;
    B1::show();
}