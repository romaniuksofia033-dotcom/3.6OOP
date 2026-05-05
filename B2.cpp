#include "B2.h"

B2::B2(int value) {
    b2 = value;
    cout << "B2 constructor\n";
}

B2::~B2() {
    cout << "B2 destructor\n";
}

void B2::show() {
    cout << "Class B2 | b2 = " << b2 << endl;
}