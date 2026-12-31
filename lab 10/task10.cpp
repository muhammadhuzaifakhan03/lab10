
#include <iostream>
using namespace std;

class Calculator {
public:
    int addition(int a, int b) {
        return a + b;
    }

    int subtraction(int a, int b) {
        return a - b;
    }
};

int main() {
    Calculator c;

    int a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "Addition = " << c.addition(a, b) << endl;
    cout << "Subtraction = " << c.subtraction(a, b);

    return 0;
}

