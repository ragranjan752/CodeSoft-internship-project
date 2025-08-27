#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
};

Book library[50]; 
int countBooks = 0; 

void addBook() {
    if (countBooks < 50) {
        cout << "Enter Book ID: ";
        cin >> library[countBooks].id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, library[countBooks].title);

        cout << "Enter Author Name: ";
        getline(cin, library[countBooks].author);

        countBooks++;
        cout << "Book added successfully!\n\n";
    } else {
        cout << "Library is full!\n\n";
    }
}
void displayBooks() {
    if (countBooks == 0) {
        cout << "No books in library.\n\n";
        return;
    }

    cout << "\nBooks in Library:\n";
    for (int i = 0; i < countBooks; i++) {
        cout << "ID: " << library[i].id
             << " | Title: " << library[i].title
             << " | Author: " << library[i].author << endl;
    }
    cout << endl;
}

void searchBook() {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    for (int i = 0; i < countBooks; i++) {
        if (library[i].id == id) {
            cout << "Book found!\n";
            cout << "ID: " << library[i].id
                 << " | Title: " << library[i].title
                 << " | Author: " << library[i].author << endl << endl;
            return;
        }
    }
    cout << "Book not found!\n\n";
}

int main() {
    int choice;

    while (true) {
        cout << "===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: cout << "Exiting... Goodbye!\n"; return 0;
            default: cout << "Invalid choice! Try again.\n\n";
        }
    }
}
