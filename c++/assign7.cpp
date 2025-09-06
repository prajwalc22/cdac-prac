#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

class LibraryInventory {
private:
    map<string, int> bookStock;  // book title -> quantity available

public:
    // Add books to inventory
    void addBooks(const string& title, int quantity) {
        bookStock[title] += quantity;
    }

    // Check if book is available
    bool isBookAvailable(const string& title) {
        return bookStock.count(title) && bookStock[title] > 0;
    }

    // Borrow a book (decrease quantity)
    bool borrowBook(const string& title) {
        if (isBookAvailable(title)) {
            bookStock[title]--;
            return true;
        }
        return false;
    }

    // Return a book (increase quantity)
    void returnBook(const string& title) {
        bookStock[title]++;
    }

    // Get available quantity of a book
    int getStock(const string& title) {
        return bookStock.count(title) ? bookStock[title] : 0;
    }

    // Display all books with their quantities
    void displayInventory() {
        cout << "Library Inventory:\n";
        for (const auto& pair : bookStock) {
            cout << "Book: " << pair.first << " | Quantity: " << pair.second << "\n";
        }
    }

    // Find books with low stock (quantity < 3)
    vector<string> getLowStockBooks() {
        vector<string> lowStockBooks;
        for (const auto& pair : bookStock) {
            if (pair.second < 3) {
                lowStockBooks.push_back(pair.first);
            }
        }
        return lowStockBooks;
    }

    // Get total number of different books
    int getTotalBookTypes() {
        return bookStock.size();
    }
};

int main() {
    LibraryInventory library;

    // Add books
    library.addBooks("The Catcher in the Rye", 5);
    library.addBooks("To Kill a Mockingbird", 2);
    library.addBooks("1984", 1);
    library.addBooks("The Great Gatsby", 4);

    // Display inventory
    library.displayInventory();

    // Check availability
    cout << "\nIs '1984' available? " << (library.isBookAvailable("1984") ? "Yes" : "No") << endl;

    // Borrow a book
    bool borrowed = library.borrowBook("1984");
    cout << "Borrowing '1984': " << (borrowed ? "Success" : "Failed") << endl;

    // Check availability after borrowing
    cout << "Is '1984' available now? " << (library.isBookAvailable("1984") ? "Yes" : "No") << endl;

    // Return a book
    library.returnBook("1984");
    cout << "Returned '1984'." << endl;

    // Get stock of a book
    cout << "'1984' stock: " << library.getStock("1984") << endl;

    // List low stock books
    cout << "\nLow stock books (quantity < 3):\n";
    vector<string> lowStock = library.getLowStockBooks();
    for (const string& book : lowStock) {
        cout << book << endl;
    }

    // Total number of book types
    cout << "\nTotal different book types: " << library.getTotalBookTypes() << endl;

    return 0;
}
