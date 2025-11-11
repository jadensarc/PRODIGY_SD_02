#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
    int userGuess = 0;
    int attempts = 0;

    cout << "--- Number Guessing Game ---" << endl;
    cout << "I have generated a random number between 1 and 100." << endl;
    
    do {
        cout << "Enter your guess: ";
        cin >> userGuess;
        attempts++;

        if (userGuess > randomNumber) {
            cout << "Too high! Try again." << endl;
        } else if (userGuess < randomNumber) {
            cout << "Too low! Try again." << endl;
        } else {
            cout << "Congratulations! You guessed the correct number." << endl;
            cout << "It took you " << attempts << " attempts." << endl;
        }
    } while (userGuess != randomNumber);

    return 0;
}