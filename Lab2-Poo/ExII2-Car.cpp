#include <string>
#include <iostream>
using namespace std;

class Car {
private:
    int registrationNumber;
    string brand;
    string color;
    double weight;

public:
    Car() : brand("Unknown"),color("Unknown"),registrationNumber(0), weight(0.0) {}
    Car(int reg, const string& b, const string& c,  double w) : brand(b), color(c), registrationNumber(reg), weight(w) {}
    ~Car() { cout <<endl<< "Car Destroyed: " << brand << endl; }
    void modifyInformation(int reg, const string& b, const string& c, double w){
        registrationNumber = reg;
        brand = b;
        color = c;
        weight = w;
    }

    void display() {
        cout <<endl<< "Registration Number : " << registrationNumber << endl
             << "Car Brand: " << brand << endl
             << "Car Color: " << color << endl
             << "Weight: " << weight << "kg"<< endl;

    }
};

int main() {
    Car c0;
    Car c(1234, "Toyota", "Red", 1500.0);
    c.display();
    c0.display();
    c0.modifyInformation(5678, "Honda", "Blue", 1400.0);
    c0.display();

    return 0;   
}