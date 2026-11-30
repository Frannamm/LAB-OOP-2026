#include "ExPoint.h"


int main() {
    point p1;
    point p2(5, 6);

    p1.display();
    p2.display();
    cout <<endl<< "Distance between p1 and p2: " << p1.distance(p2) << endl;
    p1.move(2, 3);
    p1.display();
    cout <<endl<< "Distance between p1 and p2: " << p1.distance(p2) << endl;
    p2.input();
    p2.display();
    cout << "Distance between p1 and p2: " << p1.distance(p2) << endl;

    return 0;
}