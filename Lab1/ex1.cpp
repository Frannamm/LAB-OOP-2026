#include <iostream>
#include <string.h>

using namespace std;

int main() {
    string* name = new string();  // Allocate on heap
    
    cout << "\nWrite your name: ";
    cin >> *name;  // Dereference to store input
    
    cout << "\nHello, " << *name << "!\n";
    
    delete name;   // Clean up heap memory
    name = nullptr;
    
    return 0;
} 