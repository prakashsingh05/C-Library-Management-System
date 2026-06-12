#include<iostream>
#include<string>
#include <limits>
using namespace std;

struct Book{
    int bookId;
    string title;
    string author;
    int quantity;
};

// Function Declarations
void addBook(Book library[], int &count);
void displayBooks(const Book library[], int count);
void searchBook(const Book library[], int count);
void updateBook(Book library[], int count);
void deleteBook(Book library[], int &count);

int main(){
    const int maxBook = 100;
    Book library[maxBook];

    int count = 0;
    int choice;

    cout<<"Welcome to the Library Management System"<<endl;
    do{
        cout << "\nMenu:\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Update Book Information\n";
        cout << "5. Delete Book\n";
        cout << "6. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(library, count); break;
            case 2: displayBooks(library, count); break;
            case 3: searchBook(library, count); break;
            case 4: updateBook(library, count); break;
            case 5: deleteBook(library, count); break;
            case 6: cout << "Exiting the system. Goodbye!\n"; break;
            default: cout << "Invalid choice. Please try again.\n"; break;
        }

    }while(choice != 6);
    return 0;
}   


    void addBook(Book library[], int &count) {
        if (count >= 100) {
            cout << "Library is full. Cannot add more books." << endl;
            return;
        }   
        cout<<"Enter Book ID: ";
        cin >> library[count].bookId;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear the input buffer

        cout<<"Enter Book Title: ";
        getline(cin, library[count].title);

        cout<<"Enter Book Author: ";
        getline(cin, library[count].author);

        cout<<"Enter Book Quantity: ";
        cin >> library[count].quantity;
        
    cout<< "Book added successfully!" << endl;
        count++;
    }

    void displayBooks(const Book library[], int count) {
        if (count == 0) {
            cout << "No books in the library." << endl;
            return;
        }
        cout << "Books in the Library:" << endl;
        for (int i = 0; i < count; i++) {
            cout << "Book ID: " << library[i].bookId << endl;
            cout << "Title: " << library[i].title << endl;
            cout << "Author: " << library[i].author << endl;
            cout << "Quantity: " << library[i].quantity << endl;
            cout << "-----------------------------" << endl;
        }
    }

void searchBook(const Book library[], int count) {
    if (count == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            cout << "Book Found!" << endl;
            cout << "Book ID: " << library[i].bookId << endl;
            cout << "Title: " << library[i].title << endl;
            cout << "Author: " << library[i].author << endl;
            cout << "Quantity: " << library[i].quantity << endl;
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}

void deleteBook(Book library[], int &count) {
    if (count == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    int id;
    cout << "Enter Book ID to delete: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            for (int j = i; j < count - 1; j++) {
                library[j] = library[j + 1];
            }
            count--;
            cout << "Book with ID " << id << " deleted successfully." << endl;
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}

void updateBook(Book library[], int count) {
    if (count == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    int id;
    cout << "Enter Book ID to update: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            cout << "Enter new Title: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear the input buffer
            getline(cin, library[i].title);

            cout << "Enter new Author: ";
            getline(cin, library[i].author);

            cout << "Enter new Quantity: ";
            cin >> library[i].quantity;

            cout << "Book with ID " << id << " updated successfully." << endl;
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}