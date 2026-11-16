#include <string>
#include <iostream>
using namespace std;

class Student {

/*    public:
        string name;
        double grade;
        Old Unprotected data*/
    
    private:            // Proposed solution to protect data from being accessed outside the class
        string name;
        double grade;
    
    public:
        void setName(string n){name=n;};
        void setGrade(double g){if (g>=0 && g<=20) grade=g;};
        void display();
    
};

void Student::display(){
    cout<<"Name: "<<name<<endl<<"Grade: "<<grade<<endl;
};

int main(){
    Student p;
    p.setName("Mohamed");
    p.setGrade(15.5);
    p.display();
    
    return 1;
};