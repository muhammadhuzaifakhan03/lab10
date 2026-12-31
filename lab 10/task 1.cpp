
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

    // Method to calculate area
    int area() {
        return length * width;
    }
};

int main() {
    // Create an object
    Rectangle r(4, 5);

    // Display area
    cout << "Area = " << r.area();

    return 0;
}

