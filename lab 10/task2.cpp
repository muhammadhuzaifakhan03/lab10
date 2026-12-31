
#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    // Constructor
    Rectangle(int a, int b) {
        length = a;
        width = b;
    }

    // Task 1: Calculate Area
    int area() {
        return length * width;
    }

    // Task 2: Calculate Perimeter
    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r(4, 5);

    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter() << endl;

    return 0;
}

