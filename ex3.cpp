#include <iostream>

using namespace std;

int main() {
    double grade;
    
    cout << "Enter grade (out of 20): ";
    cin >> grade;
    
    if (grade >= 10) {
        cout << "Admitted\n";
    } else {
        cout << "Failed\n";
    }
    
    return 0;
}