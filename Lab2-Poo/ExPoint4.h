#include <string>
#include <iostream>
using namespace std;
#include <math.h>


class point{
private:
//    cesarian coordinates
    double x;
    double y;
    public:
    point() : x(0), y(0) {};
    point(double a, double b) : x(a), y(b) {};
    ~point() { cout <<endl<< "Point Destroyed: (" << x << "," << y << ")" << endl; };
    void move(double dx, double dy) { x += dx; y += dy; };
    void display() {
        cout <<endl<< "Point Coordinates: (" << x << "," << y << ")" << endl;
    };
    void input(){
        cout << endl<< "Enter x coordinate: ";
        cin >> x;
        cout << "Enter y coordinate: ";
        cin >> y;
    };
    double distance(point p) {
        double a = x - p.x;
        double b = y - p.y;
        double d=sqrt(a*a + b*b);
        return d;
    };
    double getAbs(){
        return x;
    };
    double getOrd(){
        return y;
    };
    void setAbs(double a){ x=a;};
    void setOrd(double b){ y=b;};
};