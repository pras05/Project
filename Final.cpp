#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Game {
public:
    virtual void play() {
        cout << "Playing Game" << endl;
    }
};

class NumberGame : public Game {
private:
    int number;

public:
    NumberGame() {
        number = rand() % 100 + 1;
    }

    void play() {
        int guess;

        cout << "\nNumber Guessing Game (1-100)" << endl;
        cout << "You have 7 attempts" << endl;
        cout << "Guess: ";

        for (int i = 0; i < 7; i++) {
            cin >> guess;

            if (guess == number) {
                cout << "Congratulations! You've guessed it correct." << endl;
                return;
            }
            else if (guess < number) {
                cout << "Guess higher" << endl;
            }
            else {
                cout << "Guess lower" << endl;
            }

            if (i != 6)
                cout << "Try again: ";
        }

        cout << "You lost! Number was " << number << endl;
    }
};

class LetterGame : public Game {
private:
    char letter;

public:
    LetterGame() {
        letter = 'A' + (rand() % 26);
    }

    void play() {
        char guess;

        cout << "\nLetter Guessing Game (A-Z)" << endl;
        cout << "You have 5 attempts" << endl;
        cout << "Guess: ";

        for (int i = 0; i < 5; i++) {
            cin >> guess;

            if (guess >= 'a' && guess <= 'z') {
                guess = guess - 32;
            }

            if (guess == letter) {
                cout << "Congratulations! You've guessed it correct." << endl;
                return;
            }
            else if (guess < letter) {
                cout << "The letter comes after this" << endl;
            }
            else {
                cout << "The letter comes before this" << endl;
            }

            if (i != 4)
                cout << "Try again: ";
        }

        cout << "You lost! Letter was " << letter << endl;
    }
};

int main() {
    srand(time(0));

    Game* g;

    int choice;
    char again = 'y';

    while (again == 'y' || again == 'Y') {

        cout << "\nCHOOSE THE GAME YOU WANT TO PLAY" << endl;
        cout << "1. Number Game" << endl;
        cout << "2. Letter Game" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        NumberGame n;
        LetterGame l;

        if (choice == 1) {
            g = &n;
            g->play();
        }
        else if (choice == 2) {
            g = &l;
            g->play();
        }
        else {
            cout << "Goodbye" << endl;
            return 0;
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> again;
    }

    return 0;
}
