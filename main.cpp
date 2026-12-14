#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
};

struct Book {
    int id;
    string title;
    string author;
    bool available = true;
};

vector<Book> books;

void addBook() {
    Book book;

    cout << "Enter Book ID: ";
    cin >> book.id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, book.title);

    cout << "Enter Author Name: ";
    getline(cin, book.author);

    books.push_back(book);

    cout << "Book added successfully!\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "No books available.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";

    for (const Book& book : books) {
        cout << "ID: " << book.id << endl;
        cout << "Title: " << book.title << endl;
        cout << "Author: " << book.author << endl;
        cout << "Status: " << (book.available ? "Available" : "Issued") << endl;
        cout << "-------------------\n";
    }
}

void searchBook() {
    int searchId;

    cout << "Enter Book ID to search: ";
    cin >> searchId;

    for (const Book& book : books) {
        if (book.id == searchId) {
            cout << "\nBook Found!\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            return;
        }
    }

    cout << "Book not found!\n";
}

void searchBookByTitle() {
    string searchTitle;

    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, searchTitle);

    for (const Book& book : books) {
        if (book.title == searchTitle) {
            cout << "\nBook Found!\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            return;
        }
    }

    cout << "Book not found!\n";
}

void issueBook() {
    int id;

    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (Book& book : books) {
        if (book.id == id) {
            if (book.available) {
                book.available = false;
                cout << "Book issued successfully!\n";
            } else {
                cout << "Book is already issued!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

void returnBook() {
    int id;

    cout << "Enter Book ID to return: ";
    cin >> id;

    for (Book& book : books) {
        if (book.id == id) {
            if (!book.available) {
                book.available = true;
                cout << "Book returned successfully!\n";
            } else {
                cout << "Book is already available!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Manager =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Search by Title\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                searchBookByTitle();
                break;

            case 5:
                issueBook();
                break;

            case 6:
                returnBook();
                break;

            case 0:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
