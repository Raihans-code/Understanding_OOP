#include<bits/stdc++.h>
using namespace std;

class Book {
    static int count;
public:
    string title;
    string author;
    bool available;
    
    Book(string t, string a) {
        title = t;
        author = a;
        available = true;
        counting();
    }
    
    friend void borrowBook(Book &b);
    static void counting() { count++; }
    static int getcount() { return count; }
    string getTitle() { return title; }
    bool isAvailable() { return available; }
};

int Book::count = 0;

void borrowBook(Book &b) {
    b.available = false;
}

class Member {
    string name;
    int bookCount = 0;
    string borrowed[4];
public:
    Member(string n) {
        name = n;
    }
    
    void borrow(Book &b) {
        if (b.isAvailable() && bookCount < 4) {
            borrowBook(b);
            borrowed[bookCount] = b.getTitle();
            bookCount++;
        }
        else if (bookCount >= 4) {
            cout << "Maximum borrowing limit reached\n";
        }
        else {
            cout << "Book not available\n";
        }
    }
    
    void display() {
        cout << "Member name: " << name << "\n";
        cout << "List of Borrowed Books:\n";
        for (int i = 0; i < bookCount; i++) {
            cout << borrowed[i] << endl;
        }
    }
};

void displayAvailableBooks(Book books[], int count) {
    cout << "Available Books:\n";
    for (int i = 0; i < count; i++) {
        if (books[i].isAvailable()) {
            cout << books[i].getTitle() << endl;
        }
    }
}

int main() {
    Book books[3] = {
        Book("Learn C++", "Bjarne Stroustrup"),
        Book("Algorithm", "V.K. Anupam"),
        Book("Advance Mathematics", "Muhammad Amad")
    };

    Member m1("Raihan Islam");
    m1.borrow(books[0]);
    m1.borrow(books[1]);
    m1.display();

    displayAvailableBooks(books, Book::getcount());

    return 0;
}