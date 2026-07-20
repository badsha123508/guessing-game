#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <string>

using namespace std;

int loadBestScore();
void saveBestScore(int score);


int main()
{
    char playAgain;

    do
    {
        cout << "===== Number Guessing Game =====" << endl;

        int difficulty;
        cout << "Select Difficulty:" << endl;
        cout << "1. Easy" << endl;
        cout << "2. Medium" << endl;
        cout << "3. Hard" << endl;
        cin >> difficulty;

        int maxAttempts;

        if (difficulty == 1)
            maxAttempts = 10;
        else if (difficulty == 2)
            maxAttempts = 7;
        else
            maxAttempts = 5;

        string name;
        cout << "Enter your name: ";
        cin >> name;

        cout << "\nWelcome " << name << "!\n" << endl;

        srand(static_cast<unsigned int>(time(0)));

        int secretNumber = rand() % 100 + 1;
        int guess = 0;
        int attempts = 0;

        while (guess != secretNumber && attempts < maxAttempts)
        {
            cout << "Enter your guess: ";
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

            cout << "Attempts left: "
                 << maxAttempts - attempts << endl;
        }

        if (guess == secretNumber)
        {
            cout << "\nCongratulations!" << endl;
            cout << "You guessed it in "
                 << attempts
                 << " attempts." << endl;
        }
        else
        {
            cout << "\nGame Over!" << endl;
            cout << "The secret number was "
                 << secretNumber << endl;
        }

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;
        cout << endl;
    }
    while (playAgain == 'y' || playAgain == 'Y');

    return 0;
}

int loadBestScore()
{
    ifstream file("bestscore.txt");

    int score = 0;

    if(file.is_open())
    {
        file >> score;
        file.close();
    }

    return score;
}

void saveBestScore(int score)
{
    ofstream file("bestscore.txt");

    if(file.is_open())
    {
        file << score;
        file.close();
    }
}