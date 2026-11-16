#include <string>
#include <iostream>
using namespace std;

class person {

    private:
        string name;
        int age;
    
    public:
        void setName(string n){name=n;};
        void setAge(int a){if (a>=0) age=a;};
        void display();
    
};

void person::display(){
    cout<<"Name: "<<name<<endl<<"Age: "<<age<<endl;
};

int main(){
    person p;
    p.setName("Mohamed");
    p.setAge(20);
    p.display();
    
    return 1;
};