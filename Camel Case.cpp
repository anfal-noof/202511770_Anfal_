#include <iostream>
#include <string>

using namespace std;

// Global constants and variables for simplicity
const int DEFAULT_PIN = 12345;
int balance = 0;
string transactionHistory[100];
int transCount = 0;

// Function declarations
void displayMenu();
void checkBalance();
void depositMoney();
void withdrawMoney();
void viewTransactionHistory();

int main() {
    int maxAttempts = 3;
    int pin, choice;

    cout << "\033[36m";
    cout << "\t\t==========================================" << endl;
    cout << "\t\t BK ATM SYSTEM " << endl;
    cout << "\t\t==========================================" << endl;
    cout << "\033[0m" << endl;

    do {
        cout << "\tEnter your PIN : ";
        cin >> pin;
        maxAttempts--;

        if (pin == DEFAULT_PIN) {
            cout << "\033[32m\n\tLogin Successful\033[0m\n";
            cout << "\033[35m\tWelcome to BK ATM\033[0m\n";

            do {
                displayMenu();
                cout << "\nEnter your choice : ";
                cin >> choice;

                switch (choice) {
                    case 1:
                        checkBalance();
                        break;
                    case 2:
                        depositMoney();
                        break;
                    case 3:
                        withdrawMoney();
                        break;
                    case 4:
                        viewTransactionHistory();
                        break;
                    case 5:
                        cout << "\033[33m\nThank You For Using BK ATM\033[0m\n";
                        break;
                    default:
                        cout << "\033[31m\nInvalid Choice\033[0m\n";
                }
            } while (choice != 5);
            break; 
        } else {
            cout << "\033[31m\nWrong PIN\033[0m\n";
            if (maxAttempts > 0) {
                cout << "\033[33mRemaining Attempts : " << maxAttempts << "\033[0m\n";
            }
        }
    } while (maxAttempts > 0);

    if (maxAttempts == 0 && pin != DEFAULT_PIN) {
        cout << "\033[31m\nATM BLOCKED\033[0m\n";
    }

    return 0;
}

// Function definitions
void displayMenu() {
    cout << "\n\033[34m=========== MAIN MENU =========== \033[0m" << endl;
    cout << " [1] Check Balance" << endl;
    cout << " [2] Deposit Money" << endl;
    cout << " [3] Withdraw Money" << endl;
    cout << " [4] Transaction History" << endl;
    cout << " [5] Exit" << endl;
    cout << "\033[34m================================= \033[0m" << endl;
}

void checkBalance() {
    cout << "\033[32m\nCurrent Balance : " << balance << " FRW\033[0m\n";
}

void depositMoney() {
    int amount;
    cout << "\nEnter amount to deposit : ";
    cin >> amount;
    balance += amount;
    cout << "\033[32m\nDeposit Successful\nNew Balance : " << balance << " FRW\033[0m\n";
    transactionHistory[transCount] = "Deposited : " + to_string(amount) + " FRW";
    transCount++;
}

void withdrawMoney() {
    int amount;
    cout << "\nEnter amount to withdraw : ";
    cin >> amount;
    if (amount > balance) {
        cout << "\033[31m\nInsufficient Funds\033[0m\n";
    } else {
        balance -= amount;
        cout << "\033[32m\nWithdrawal Successful\nWithdrawn Amount : " << amount << " FRW\nRemaining Balance : " << balance << " FRW\033[0m\n";
        transactionHistory[transCount] = "Withdrawn : " + to_string(amount) + " FRW";
        transCount++;
    }
}

void viewTransactionHistory() {
    cout << "\n\033[36m====== TRANSACTION HISTORY ====== \033[0m" << endl;
    if (transCount == 0) {
        cout << "\033[31mNo Transactions Found\033[0m\n";
    } else {
        for (int i = 0; i < transCount; i++) {
            cout << i + 1 << ". " << transactionHistory[i] << endl;
        }
    }
}
