#include <string>
#include <iostream>
using namespace std;

class course {

    private:
        string courseName;
        double grade;
    
    public:
        void setCourseName(string n){courseName=n;};
        void setGrade(double a){if (a>=0 && a<=20) grade=a;};
        string Mention(){
            if (grade<10) return "Fail";
            if (grade<12) return "Pass";
            if (grade<14) return "Fairly Good";
            if (grade<16) return "Good";
            return "Very Good";
        };
        void display(){
            cout<<"Course Name: "<<courseName<<endl<<"Grade: "<<grade<<endl<<"Mention: "<<Mention()<<endl;   
        };
    
};


int main(){
    course c;
    c.setCourseName("Mathematics");
    c.setGrade(15.5);
    c.display();
    
    return 1;
};