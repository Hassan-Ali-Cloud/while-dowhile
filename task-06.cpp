
// Name: Hassan Ali
// Roll No: __________

#include <iostream>
using namespace std;

int main() {
    int choice;
    int amount;
    int balance = 5000;

    do {
        cout << "1.Balance 2.Deposit 3.Withdraw 4.Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Current balance: Rs " << balance << endl;
                break;

            case 2:
                cout << "Enter amount to deposit: ";
                cin >> amount;

                balance = balance + amount;

                cout << "Deposit successful. Balance: Rs "
                     << balance << endl;
                break;

            case 3:
                cout << "Enter amount to withdraw: ";
                cin >> amount;

                if (amount <= balance) {
                    balance = balance - amount;

                    cout << "Withdrawal successful. Balance: Rs "
                         << balance << endl;
                }
                else {
                    cout << "Insufficient balance." << endl;
                }
                break;

            case 4:
                cout << "Thank you for using the ATM." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
