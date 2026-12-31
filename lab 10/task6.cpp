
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
};

int main() {
    Rectangle r1(4, 5);
    Rectangle r2(6, 5);

    cout << "First Rectangle Area = " << r1.area() << endl;
    cout << "Second Rectangle Area = " << r2.area() << endl;

    if (r1.area() > r2.area()) {
        cout << "First Rectangle has bigger area";
    }
    else if (r2.area() > r1.area()) {
        cout << "Second Rectangle has bigger area";
    }
    else {
        cout << "Both areas are equal";
    }

    return 0;
}

