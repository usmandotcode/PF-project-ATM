#include <iostream>
using namespace std;

int main() {
    int correctPin = 1234;
    int userPin;
    int attempts = 0;
    double balance = 1000.0;
    double withdrawAmount;
    char userChoice;

    // Outer Loop: To ATM process 
    do {
        // Step 1: Welcome Screen
        cout << "...................................." << endl;
        cout << "W E L C O M E! Please insert your ATM card." << endl;
        cout << ".....................................\n" << endl;

        // Step 2: verifying pin
        while (attempts < 3) {
            cout << "Enter your PIN: ";
            cin >> userPin;

            if (userPin == correctPin) {
                cout << "\nPIN Correct! Access Granted.\n" << endl;
                attempts = 0; // Success par attempts reset kar diye
                break;
            } else {
                attempts++;
                if (attempts < 3) {
                    cout << "Wrong PIN! Attempts left: " << (3 - attempts) << "\n" << endl;
                }
            }
        }

        // if pin is wronged
        if (attempts == 3) {
            cout << "\n------------------------------------" << endl;
            cout << "WRONG PIN ENTERED 3 TIMES!" << endl;
            cout << "Your Card has been swallowed (phass gaya hai)." << endl;
            cout << "Your Account is Temporarily Blocked." << endl;
            cout << "------------------------------------" << endl;
            return 0; 
        }

        // Step 3: Withdrawal or maybe not
        cout << "Enter Withdrawal Amount: $";
        cin >> withdrawAmount;

        if (withdrawAmount > balance) {
            cout << "\n------------------------------------" << endl;
            cout << "Error: Insufficient Balance!" << endl;
            cout << "Please collect your ATM card." << endl;
            cout << "------------------------------------" << endl;
        } else {
            balance -= withdrawAmount;
            cout << "\n------------------------------------" << endl;
            cout << "Please collect your Cash: $" << withdrawAmount << endl;
            cout << "Remaining Balance: $" << balance << endl;
            cout << "Please collect your ATM card." << endl;
            cout << "------------------------------------" << endl;
        }

        // Step 4: Loop to restart
        cout << "\nDo you want another transaction? (y/n): ";
        cin >> userChoice;
        cout << "\n\n";

    } while (userChoice == 'y' || userChoice == 'Y');

    cout << "Thank you for using our ATM service!" << endl;
    return 0;
}