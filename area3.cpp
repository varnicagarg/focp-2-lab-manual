#include <iostream>
using namespace std;

class Triangle {
public:
    float base, height;

    // Default constructor
    Triangle() {
        base = 0;
        height = 0;
        cout << "Default constructor called" << endl;
    }

    // Parameterized constructor: base and height
    Triangle(float b, float h) {
        base = b;
        height = h;
        cout << "Parameterized constructor (b,h) called" << endl;
    }

    // Overloaded constructor: single side (equilateral)
    Triangle(float side) {
        base = side;
        height = (1.732 * side) / 2;  // Height formula for equilateral
        cout << "Equilateral constructor called" << endl;
    }

    float area() {
        return 0.5 * base * height;
    }
};

int main() {
    float b, h;
    
    // Test default constructor
    Triangle t1;
    
    // Test parameterized constructor
    cout << "Enter base and height: ";
    cin >> b >> h;
    Triangle t2(b, h);
    cout << "Area (base-height): " << t2.area() << endl;
    
    // Test overloaded single-parameter constructor
    float side;
    cout << "Enter side for equilateral: ";
    cin >> side;
    Triangle t3(side);
    cout << "Equilateral area: " << t3.area() << endl;
    
    return 0;
}
