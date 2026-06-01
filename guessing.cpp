#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    int secretNumber, guess, attempts = 0;

    // Generate random number between 1 and 100
    srand(time(0));
    secretNumber = rand() % 100 + 1;

    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber)
        {
            cout << "Too High!" << endl;
        }
        else if (guess < secretNumber)
        {
            cout << "Too Low!" << endl;
        }
        else
        {
            cout << "\nCongratulations! You guessed the number." << endl;
            cout << "Number = " << secretNumber << endl;
            cout << "Attempts = " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
