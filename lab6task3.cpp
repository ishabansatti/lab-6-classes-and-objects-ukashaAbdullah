#include <iostream>
using namespace std;

class Rectangle {
public:
    double l, w;
    double area()
     { 
        return l * w;
     }
};
void compare(Rectangle a, Rectangle b) {
    if (a.area() > b.area()) {
        cout << "First rectangle is larger." << endl;
    } else if (b.area() > a.area()) {
        cout << "Second rectangle is larger." << endl;
    } else {
        cout << "Both rectangles have the same area." << endl;
    }
}
int main() {
    Rectangle r1, r2;
    r1.l = 5; r1.w = 4;
    r2.l = 6; r2.w = 3;
    
    compare(r1, r2); 
    return 0;
}