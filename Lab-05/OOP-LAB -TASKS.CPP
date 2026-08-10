#include <iostream>

using namespace std;

// Declare a structure to store the record of a book
struct Book {
    int bookId;
    float price;
    int pages;
};

int main() {
    // Define a structure variable
    Book myBook;
    
    // Pointer to the structure
    Book* ptr = &myBook;

    // Input the data
    cout << "--- Enter Book Details ---" << endl;
    cout << "Enter Book ID: ";
    cin >> myBook.bookId;
    cout << "Enter Price: ";
    cin >> myBook.price;
    cout << "Enter Number of Pages: ";
    cin >> myBook.pages;

    int choice;
    cout << "\nOptions:" << endl;
    cout << "1. Display the price of the most costly book (using pointer)" << endl;
    cout << "2. Enter the details again and display the new result" << endl;
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        // Display the price using a pointer
        // (Since only one book's data is stored, it is by default the most costly)
        cout << "\nPrice of the most costly book: $" << ptr->price << endl;
        
    } else if (choice == 2) {
        // Ask the user to enter the details again
        cout << "\n--- Enter Book Details Again ---" << endl;
        cout << "Enter Book ID: ";
        cin >> ptr->bookId;
        cout << "Enter Price: ";
        cin >> ptr->price;
        cout << "Enter Number of Pages: ";
        cin >> ptr->pages;

        // Display the newly entered result
        cout << "\n--- Updated Book Record ---" << endl;
        cout << "Book ID: " << ptr->bookId << endl;
        cout << "Price: $" << ptr->price << endl;
        cout << "Number of Pages: " << ptr->pages << endl;
        
    } else {
        cout << "\nInvalid choice entered." << endl;
    }

    return 0;
}