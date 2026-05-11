#include <iostream>
#include <vector>
using namespace std;

int main() {
    int chosenNumber = 7;       // fixed number
    int userGuess;              // user input
    vector<int> guesses;        // store all attempts

    // loop until correct guess
    while (true) {
        cout << "Enter your guess: ";
        cin >> userGuess;

        // save attempt
        guesses.push_back(userGuess);

        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        } else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        } else {
            cout << "Correct!" << endl;
            break; // exit loop
        }
    }

    // show all guesses
    cout << "\nYour guesses were: ";
    for (int i = 0; i < guesses.size(); i++) {
        cout << guesses[i] << " ";
    }
    cout << endl;

    return 0;
}
