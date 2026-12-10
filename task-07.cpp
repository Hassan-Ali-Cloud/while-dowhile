
// Name: Hassan Ali
// Roll No: __________

#include <iostream>
using namespace std;

int main() {

    int secretNumber = 37;
    int guess;
    int attempts = 0;

    do {
        cout << "Guess the number (1-100): ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber) {
            cout << "Too high!" << endl;
        }
        else if (guess < secretNumber) {
            cout << "Too low!" << endl;
        }

    } while (guess != secretNumber);

    cout << "Correct! You guessed it in "
         << attempts << " attempt(s)" << endl;

    return 0;
}
