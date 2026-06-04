#include <iostream>

using namespace std;

// Function declarations
void displayMainMenu();
void showHistoryMenu();
void showLearnMenu();

int main() {
    int mainChoice;

    do {
        displayMainMenu();
        cout << "Enter your choice: ";
        cin >> mainChoice;

        switch (mainChoice) {
            case 1:
                showHistoryMenu();
                break;
            case 2:
                showLearnMenu();
                break;
            case 3:
                cout << "\nExiting the system. Goodbye!" << endl;
                break;
            default:
                cout << "\nInvalid choice! Please try again." << endl;
        }
    } while (mainChoice != 3);

    return 0;
}

void displayMainMenu() {
    cout << "\n=========================================" << endl;
    cout << "   Foundations and History of C++ System " << endl;
    cout << "=========================================" << endl;
    cout << "1. History of C++" << endl;
    cout << "2. Learn about C++ Concepts" << endl;
    cout << "3. Exit" << endl;
    cout << "=========================================" << endl;
}

void showHistoryMenu() {
    int choice;
    cout << "\n--- History of C++ ---" << endl;
    cout << "1. Origin of C++ (Simula & C)" << endl;
    cout << "2. Evolution and C with Classes" << endl;
    cout << "3. Standardization (ANSI C++ & C++std)" << endl;
    cout << "4. Back to Main Menu" << endl;
    cout << "Enter chapter number: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "\n[Origin of C++]\nC++ was developed by Bjarne Stroustrup in 1979. It was highly influenced by Simula 67 (for OOP) and C (for speed and low-level control)." << endl;
            break;
        case 2:
            cout << "\n[Evolution]\nIt started as 'C with Classes' adding features to the C language, and later evolved into 'C++' in 1983 adding virtual functions and overloading." << endl;
            break;
        case 3:
            cout << "\n[Standardization]\nC++ became an official ISO standard (C++98). Since then, it evolved into modern standards like C++11, C++17, and C++20." << endl;
            break;
        case 4:
            return;
        default:
            cout << "\nInvalid chapter choice!" << endl;
    }
}

void showLearnMenu() {
    int choice;
    cout << "\n--- Learn about C++ ---" << endl;
    cout << "1. Data Types" << endl;
    cout << "2. Control Flow & Loops" << endl;
    cout << "3. Arrays" << endl;
    cout << "4. File Streams" << endl;
    cout << "5. Back to Main Menu" << endl;
    cout << "Enter concept number: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "\n[Data Types]\nC++ supports primitive data types like int, float, double, char, and bool to store numbers and characters." << endl;
            break;
        case 2:
            cout << "\n[Control Flow & Loops]\nUses 'if-else' and 'switch' for decision making, and 'for', 'while', 'do-while' for loops." << endl;
            break;
        case 3:
            cout << "\n[Arrays]\nAn array is a collection of elements of the same data type stored in contiguous memory locations." << endl;
            break;
        case 4:
            cout << "\n[File Streams]\nUses <fstream> library. 'ifstream' is used to read data from external files, and 'ofstream' is used to write data into files." << endl;
            break;
        case 5:
            return;
        default:
            cout << "\nInvalid concept choice!" << endl;
    }
}
