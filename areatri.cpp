#include <iostream>
using namespace std;

class Triangle {
public:
    float base, height;

    void setBase(float b) {
        base = b;
    }
    void setHeight(float h) {
        height = h;
    }
    float area() {
        return 0.5 * base * height;
    }
};

int main() {
    Triangle tri;  
    float b, h;
    cout << "Enter base and height: ";
    cin >> b >> h;
    tri.setBase(b);
    tri.setHeight(h);
    cout << "Area: " << tri.area() << endl;
    return 0;
}
