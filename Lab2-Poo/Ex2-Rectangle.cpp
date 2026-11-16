#include <string>
#include <iostream>
using namespace std;

class rectangle {

    private:
        int width;
        int height;
    
    public:
        void setDimentions(int w, int h){if (w>=0 && h>=0){width=w; height=h;}};
        int area(){return width*height;};
        void display(){
            cout<<"Width: "<<width<<endl<<"Height: "<<height<<endl<<"Area: "<<area()<<endl;
        };
    
};



int main(){
    rectangle r;
    r.setDimentions(10,15);
    r.display();
    
    return 1;
};