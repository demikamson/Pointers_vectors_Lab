// Name: Oluademilade Kamson
// Date: 03/08/2026
// Course: CSCI 272
// Purpose: Book INventory System

#include <iostream>
#include <string>
#include <vector>
using namespace std;

/**
 * @class Book
 * @brief Represents a book with a title, author, and price.
 */
class Book {
private:
    string title;
    string author;
    double price;

public:
    /**
     * @brief Constructor for Book.
     * @param t Title of the book.
     * @param a Author of the book.
     * @param p Price of the book.
     */
    Book(string t, string a, double p)
        : title(t), author(a), price(p) {}

    /**
     * @brief Displays the book's information.
     */
    void displayInfo() const {
        cout << "Title: " << title;
        cout << " | Author: " << author;
        cout << " | Price: $" << price << "\n";
    }
};

/**
 * @class Inventory
 * @brief Manages a collection of books.
 */
class Inventory {
private:
    vector<Book*> books;

public:
    /**
     * @brief Adds a book to the inventory.
     * @param bookPtr Pointer to the Book object to add.
     */
    void addBook(Book* bookPtr) {
        books.push_back(bookPtr);
    }

    /**
     * @brief Displays all books in the inventory.
     */
    void displayAll() const {
        if (books.empty()) {
            cout << "No books in inventory.\n";
            return;
        }
        for (int i = 0; i < books.size(); ++i) {
            cout << "[" << i << "]";
            books[i]->displayInfo();
        }
    }

    /**
     * @brief Removes a book from the inventory by index.
     * @param index The index of the book to remove.
     */
    void removeBook(int index) {
        if (index < 0 || index >= books.size()) {
            cout << "Invalid index.\n";
            return;
        }

        delete books[index];
        books.erase(books.begin() + index);
        cout << "Book removed from inventory.\n";
    }

    /**
     * @brief Destructor to clean up memory.
     */
    ~Inventory() {
        for (Book* ptr : books) {
            delete ptr;
        }
        cout << "Inventory destroyed. All memory freed.\n";
    }
};

int main() {
    Inventory store;
    int choice;

    do {
        cout << "-------Menu:--------\n"
             << "1. Add Book\n"
             << "2. Display All Books\n"
             << "3. Remove Book\n"
             << "4. Quit\n"
             << "Choice: ";

        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: {
                string title, author;
                double price;
                cout << "Title: ", getline(cin, title);
                cout << "Author: ", getline(cin, author);
                cout << "Price: $";
                cin >> price;
                cin.ignore();
                store.addBook(new Book(title, author, price));
                break;
            }
            case 2: {
                store.displayAll();
                break;
            }
            case 3: {
                int index;
                store.displayAll();
                cout << "Enter the index of the book to remove: ";
                cin >> index;
                store.removeBook(index);
                break;
            }
            case 4:
                cout << "Goodbye!";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while (choice != 4);

    return 0;
}
