#include <iostream>
using namespace std;

class Triangle {
public:
    float base, height;

   
    Triangle(float b, float h) {
        base = b;
        height = h;
    }

    float area() {
        return 0.5 * base * height;
 f                                                                         
};

int main() {
    float b, h;
    cout << "Enter base and height: ";
    cin >> b >> h;
    
    Triangle tri(b, h);  
    
    cout << "Area: " << tri.area() << endl;
    return 0;
}
