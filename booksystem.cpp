#include <iostream>
#include <string>
#include <vector>
#include <limits> // Required for numeric_limits

using namespace std;

class Book {
private:
    int ISBN;
    string bookTitle;
    int numberOfPages;
    int count;

public:
    Book() {
        ISBN = 0;
        bookTitle = "";
        numberOfPages = 0;
        count = 0;
    }

    Book(int isbn, string title, int pages) {
        ISBN = isbn;
        bookTitle = title;
        numberOfPages = pages;
        count = 1;
    }

    int getNumberOfPages() { return numberOfPages; }
    int getCount() { return count; }

    string toString() {
        return "ISBN: " + to_string(ISBN) + " | Title: " + bookTitle + " | Pages: " + to_string(numberOfPages);
    }

    int compareTo(Book b) {
        if (this->numberOfPages > b.numberOfPages) return 1;
        if (this->numberOfPages == b.numberOfPages) return 0;
        return -1;
    }
};

void displayAll(Book books[], int size) {
    cout << "\n--- All Books in Library ---" << endl;
    for (int i = 0; i < size; i++) {
        cout << books[i].toString() << endl;
    }
}

bool isHeavier(Book b) {
    return b.getNumberOfPages() > 500;
}

int main() {
    const int SIZE = 5;
    Book books[SIZE];

    cout << "========================================" << endl;
    cout << "          BOOK ENTRY SYSTEM             " << endl;
    cout << "========================================" << endl;

    for (int i = 0; i < SIZE; i++) {
        int isbn, pages;
        string title;

        cout << "\nEnter details for Book #" << (i + 1) << endl;

        cout << "ISBN: ";
        cin >> isbn;


        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Title: ";
        getline(cin, title);

        cout << "Pages: ";
        cin >> pages;

        books[i] = Book(isbn, title, pages);
    }

    displayAll(books, SIZE);

    cout << "\n[ Comparison Test (Book 1 vs Book 2) ]" << endl;

    int comparison = books[0].compareTo(books[1]);
    if (comparison == 1) {
        cout << "Result: Book 1 has MORE pages than Book 2." << endl;
    } else if (comparison == 0) {
        cout << "Result: Book 1 has the SAME number of pages as Book 2." << endl;
    } else {
        cout << "Result: Book 1 has FEWER pages than Book 2." << endl;
    }

    cout << "\n[ Heaviness Check (>500 pages) ]" << endl;
    bool heavyFound = false;
    for(int i = 0; i < SIZE; i++) {
        if (isHeavier(books[i])) {
            cout << "HEAVY BOOK FOUND: " << books[i].toString() << endl;
            heavyFound = true;
        }
    }
    if (!heavyFound) {
        cout << "No heavy books found." << endl;
    }
    cout << "========================================" << endl;

    return 0;
}
