#include "B1.h"

B1::B1(int value) {
    b1 = value;
    cout << "B1 constructor\n";
}

B1::~B1() {
    cout << "B1 destructor\n";
}

void B1::show() {
    cout << "Class B1 | b1 = " << b1 << endl;
}