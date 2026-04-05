#include <iostream>
#include <string>
using namespace std;

struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
public:
    string name;
    Address location;

    Hospital(string n, Address loc) : name(n), location(loc) {}

    void display() {
        cout << "Hospital: " << name << "\nAddress: " << location.street 
             << ", " << location.city << " (" << location.postalCode << ")" << endl;
    }
};
int main() {
    Address addr = {"Layyah road Chowk Azam", 61010};
    Hospital h("Salena Heleth Center", addr);
    h.display();
    return 0;
}