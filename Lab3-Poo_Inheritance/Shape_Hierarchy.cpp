#include <iostream>
#include <string>   
using namespace std;

class shape {
    protected:
        string color;
    public:
        shape (string c):color (c) {
            cout <<"Shape constructor called "<<endl;
        };
        ~shape(){
            cout<<"shape distructor called"<<endl;
        };
        void displayColor() {cout <<"Color is "<< color <<endl; };

};

class Rectangle : public shape {
    private:
        double length;
        double width;
    public:
        Rectangle ( string c , double l, double w) : shape (c), length(l), width(w) { 
            cout<<"Rectangle instructor called"<<endl;
        };
        ~Rectangle(){ 
            cout<<"Rectangle Distructor Called"<<endl;
        };
        double calculateArea() { return (length*width);};
        void displayInfo() { 
            cout<< "Rectangle Information "<<endl;
            cout<<"    ";
            shape::displayColor();
            cout<<"     width="<<width<<"    length="<<length<<endl;
            cout<<"     Area="<<calculateArea()<<endl;
        }
};

class Circle : public shape {
    private:
        double radius;
    public:
        Circle( string c, double r) : shape (c), radius(r) { 
            cout<<"Circle instructor called"<<endl;
        };
        ~Circle(){ 
            cout<<"Circle Distructor Called"<<endl;
        };
        double calculateArea() { return (radius*radius*3.14159);};
        void displayInfo() { 
            cout<< "Circle Information "<<endl;
            cout<<"    ";
            shape::displayColor();
            cout<<"     Radius="<<radius<<endl;
            cout<<"     Area="<<calculateArea()<<endl;
        }
};

int main(){
    Rectangle Rect("Green",6.5,2.02);
    Circle Circ("Orange",5);
    Rect.displayInfo();
    Circ.displayInfo();
    return 0;
}