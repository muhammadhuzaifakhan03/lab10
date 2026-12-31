
#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int a, int b) {
        length = a;
        width = b;
    }

    int area() {
        return length * width;
    }

    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    int length, width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    Rectangle r(length, width);

    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter();

    return 0;
}


