#include "ExPoint4.h"


int main() {
    point p1;
    point p2(5, 6);

    p2.display();
   
    cout<<"p1 abs: "<<p1.getAbs()<<endl;
    cout<<"p1 ord: "<<p1.getOrd()<<endl;

    cout <<endl<< "Distance between p1 and p2: " << p1.distance(p2) << endl;

    p1.setAbs(2);
    p1.setOrd(3);
    p1.display();

    cout <<endl<< "Distance between p1 and p2: " << p1.distance(p2) << endl;

    return 0;
}