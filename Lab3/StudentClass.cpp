#include <iostream>
#include <string>

using namespace std;

class Student {
    public:
    string name;
    int studentID;
    double gpa;
    
    void displayInfo() {
        cout << "Name: " << name << "\n";
        cout << "Student ID: " << studentID << "\n";
        cout << "GPA: " << gpa << "\n";
    }
    
    bool isHonorStudent() {
        if (gpa >= 3.5)
            return true;   
        else
            return false;
        }
};

int main() {
    Student s1, s2;
    s1.name = "John Doe";
    s1.studentID = 12345;
    s1.gpa = 2.0;

    s2.name = "Jane Smith";
    s2.studentID = 67890;
    s2.gpa = 3.9;

    s1.displayInfo();
    s2.displayInfo();
    s1.isHonorStudent();
    s2.isHonorStudent();
    return 0;
}