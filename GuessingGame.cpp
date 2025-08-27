#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main() {
    int secretNumber, guess, attempts = 0;
    srand(time(0));
    secretNumber = rand() % 100 + 1;

    cout<<"Welcome to the Guessing Game!\n"<<endl;
    cout<<"Guess the number between 1 and 100:\n"<<endl;

    do {
        cout<<"Enter your guess: "<<endl;
        cin>>guess;
        attempts++;

        if (guess > secretNumber) {
            cout<<"Too high! Try again.\n"<<endl;
        } else if (guess < secretNumber) {
            cout<<"Too low! Try again.\n"<<endl;
        } else {
            cout<<"Congratulations! You guessed the number in " <<attempts++<< " attempts.\n"<<endl;
        }
    } while (guess != secretNumber);

    return 0;
}