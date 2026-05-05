#include <iostream>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"

using namespace std;

int main() {

    B1 objB1(1);
    B2 objB2(2);
    D1 objD1(10, 11);
    D2 objD2(20, 21, 22);
    D3 objD3(30, 31, 32, 33, 34, 35);

    cout << "\n--- Sizes ---\n";
    cout << "B1: " << sizeof(objB1) << endl;
    cout << "B2: " << sizeof(objB2) << endl;
    cout << "D1: " << sizeof(objD1) << endl;
    cout << "D2: " << sizeof(objD2) << endl;
    cout << "D3: " << sizeof(objD3) << endl;

    cout << "\n--- Show ---\n";
    objB1.show();
    objB2.show();
    objD1.show();
    objD2.show();
    objD3.show();

    return 0;
}
