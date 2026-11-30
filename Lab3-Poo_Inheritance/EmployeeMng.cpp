#include <iostream>
#include <string>
using namespace std;

class employee{
    protected:
        string name;
        int employeeID;
    public:
        employee(string n, int id):name(n), employeeID(id) {
            cout << "employee instructor called" << endl << endl;
        };
        ~employee(){
            cout << "employee distructor called" << endl << endl;
        };
        void displayInfo(){
            cout << "=== Employee Information ===" << endl;
            cout << "     Name: " << name << endl << "      ID: " << employeeID << endl;
        };
        double calculateSalary(){
            return(0.0);
        };

};

class FullTimeEmployee : public employee {
    private:
        double MonthlySalary;
    public:
        FullTimeEmployee(string n, int id, double s): employee(n, id), MonthlySalary(s) {
            cout << "Full Time Employee instructor called" << endl << endl;
        };

        ~FullTimeEmployee() {
            cout << "Full Time Employee distructor called"<< endl << endl;
        };

        double calculateSalary() {
            return (MonthlySalary);
        };

        void displayInfo() {
            employee::displayInfo();
            cout << "     Monthly Salary: " <<  calculateSalary() << endl << endl;
        };

};

class PartTimeEmployee : public employee {
    private:
        double hourlyRate;
        int hoursWorked;
    public:
        PartTimeEmployee(string n, int id, double r, int h):employee(n, id), hourlyRate(r), hoursWorked(h) {
            cout<< "Part Time Employee instructor called" << endl << endl;
        };

        ~PartTimeEmployee() {
            cout << "Part Time Employee distructor called" << endl << endl;
        };

        double calculateSalary() {
            return (hourlyRate*hoursWorked);
        };

        void displayInfo() {
            employee::displayInfo();
            cout << "     Salary: " << calculateSalary() << endl << endl;
        };
        
};

int main() {
    PartTimeEmployee Ahmed("Ahmed", 255589, 15.5, 48);
    FullTimeEmployee Wassim("Wassim", 155876, 3900.2);
    Ahmed.displayInfo();
    Wassim.displayInfo();
    return 0;
}