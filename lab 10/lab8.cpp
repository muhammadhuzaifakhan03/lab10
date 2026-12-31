
#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void displayArea() {
        cout << "Area of Rectangle = " << length * width;
    }
};

int main() {
    Rectangle r(7, 3);

    r.displayArea();

    return 0;
}

