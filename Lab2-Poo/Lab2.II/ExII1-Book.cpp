#include <string>
#include <iostream>
using namespace std;

class Book {
private:
    string title;
    double price;

public:
    Book() : title("Unknown"), price(0.0) {}
    Book(const string& t, double p) : title(t), price(p) {}
    ~Book() { cout <<endl<< "Book Destroyed: " << title << endl; }

    void display() {
        cout <<endl<< "Title: " << title << endl
             << "Price: " << price << " dt" << endl;
    }
};

int main() {
    Book b0;
    Book b("Atomic Habits", 25.0);
    b.display();
    b0.display();

    return 0;   
}