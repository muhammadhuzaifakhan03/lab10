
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

    // Task 1: Area
    int area() {
        return length * width;
    }

    // Task 2: Perimeter
    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {

    // Task 3: Create three rectangle objects
    Rectangle r1(4, 5);
    Rectangle r2(3, 6);
    Rectangle r3(5, 8);

    // Display first rectangle
    cout << "Rectangle 1" << endl;
    cout << "Area = " << r1.area() << endl;
    cout << "Perimeter = " << r1.perimeter() << endl;

    // Display second rectangle
    cout << "\nRectangle 2" << endl;
    cout << "Area = " << r2.area() << endl;
    cout << "Perimeter = " << r2.perimeter() << endl;

    // Display third rectangle
    cout << "\nRectangle 3" << endl;
    cout << "Area = " << r3.area() << endl;
    cout << "Perimeter = " << r3.perimeter() << endl;

    return 0;
}

