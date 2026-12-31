
#include <iostream>
using namespace std;

class Square {
    int side;

public:
    Square(int s) {
        side = s;
    }

    int area() {
        return side * side;
    }
};

int main() {
    Square s(4);

    cout << "Area of Square = " << s.area();

    return 0;
}

