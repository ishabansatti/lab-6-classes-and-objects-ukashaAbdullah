#include <iostream>
using namespace std;

class Circle {
public:
    double rad;
   
    double area();
    double circumference();
};

double Circle::area() {
    return 3.14159 * rad * rad;
}
double Circle::circumference() {
    return 2 * 3.14159 * rad;
}
int main() {
    Circle c;
    c.rad = 5.0;
    cout << "Area is: " << c.area() << endl;
    cout << "Circumference is: " << c.circumference() << endl;
    return 0;
}