#include <iostream>
using namespace std;

// Pattern 1: Square Pattern
void pattern1() {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    cout << endl;
}

// Pattern 2: Right-angled Triangle (Stars)
void pattern2() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
}

// Pattern 3: Number Triangle
void pattern3() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }
    cout << endl;
}

// Pattern 4: Same Number Triangle
void pattern4() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }
    cout << endl;
}

// Pattern 5: Inverted Right-angled Triangle
void pattern5() {
    for (int i = 5; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    pattern1();
    pattern2();
    pattern3();
    pattern4();
    pattern5();
    return 0;
}
