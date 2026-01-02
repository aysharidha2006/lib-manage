#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// -------- ADD BOOK --------
void addBook() 
{
    string bookId, title, author;

    cout << "\nEnter Book ID: ";
    cin >> bookId;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    if (bookId.empty() || title.empty()) {
        cout << "❌ Please fill all fields\n";
        return;
    }

    ofstream file("books.txt", ios::app);
    file << bookId << "|" << title << "|" << author << "|0\n";
    file.close();

    cout << "✅ Book Added Successfully\n";
}

// -------- VIEW BOOKS --------
void viewBooks() {
    ifstream file("books.txt");
    string line;

    if (!file) {
        cout << "❌ No records found\n";
        return;
    }

    cout << "\n📚 Book Records:\n";
    cout << "---------------------\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

// -------- MAIN MENU --------
int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                viewBooks();
                break;
            case 3:
                cout << "👋 Exiting Program\n";
                break;
            default:
                cout << "❌ Invalid choice\n";
        }

    } while (choice != 3);

    return 0;
}