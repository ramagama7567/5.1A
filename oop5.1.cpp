#include <iostream>
#include "Line.h"

using namespace std;

#pragma pack(push, 1)
class PackedLine {
    double first;
    double second;
};
#pragma pack(pop)

int main() {
    cout << "--- Exception Handling Demonstration ---" << endl;


    cout << "\n1. Testing Standard Exception (Catch by Reference):" << endl;
    try {
        Line l1;
        l1.SetFirst(0); 
    }
    catch (invalid_argument& e) {
        cout << "CAUGHT by Reference: " << e.what() << endl;
    }


    cout << "\n2. Testing Derived Exception (Catch by Value):" << endl;
    try {
        Line l2(0, 10); 
    }
    catch (DerivedException e) {
        cout << "CAUGHT by Value: " << e.what() << endl;
    }


    cout << "\n3. Testing Custom Exception (Catch by Pointer):" << endl;
    try {
        Line l3;
        cout << "(Please enter 0 for A to trigger exception)" << endl;
        cin >> l3;
    }
    catch (CustomException* e) {
        cout << "CAUGHT by Pointer: " << e->What() << endl;
        delete e;
    }


    cout << "\n4. Testing std::bad_exception:" << endl;
    try {
        TestBadException();
    }
    catch (bad_exception& e) {
        cout << "CAUGHT bad_exception: " << e.what() << endl;
    }


    cout << "\n--- Normal Class Operation ---" << endl;
    try {
        Line l2(5, 10);
        cout << "Created Line l2: " << l2 << endl;

        double x = 2;
        cout << "Result for x=" << x << ": " << l2.function(x) << endl;

        cout << "\nIncrement/decrement:" << endl;
        cout << "l2: " << l2 << endl;
        cout << "++l2 (prefixA): " << ++l2 << endl;
        cout << "l2++ (postfixB): " << l2++ << endl;
        cout << "l2postfix: " << l2 << endl;

        cout << "\nSize: " << sizeof(Line) << " bytes" << endl;
        cout << "#pragma pack(1): " << sizeof(PackedLine) << " bytes" << endl;
    }
    catch (...) {
        cout << "Caught an unexpected exception during normal execution!" << endl;
    }

    return 0;
}