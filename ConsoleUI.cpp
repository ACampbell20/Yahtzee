#include "ConsoleUI.h"

#include <iostream>

using namespace std;

void ConsoleUI::displayTitle() const
{
    cout << "======================================" << endl;
    cout << "            YAHTZEE GAME              " << endl;
    cout << "======================================" << endl;
}

void ConsoleUI::displayRollNumber(int roll) const
{
    cout << endl;
    cout << "------------ Roll " << roll << " ------------" << endl;
}

void ConsoleUI::displayDie(const Die& die) const
{
    cout << die.toString() << endl;
}

void ConsoleUI::displayDice(const Die dice[], int size) const
{
    cout << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "Die "
             << i + 1
             << ": "
             << dice[i].getFaceValue()
             << endl;
    }
}

void ConsoleUI::displayHeldDice(const bool held[], int size) const
{
    cout << endl;
    cout << "Held Dice" << endl;
    cout << "------------------" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "Die " << i + 1 << ": ";

        if (held[i])
            cout << "Held";
        else
            cout << "Rolling";

        cout << endl;
    }
}

int ConsoleUI::askDieToHold() const
{
    int choice;

    cout << endl;
    cout << "Enter die number to toggle hold (1-5)." << endl;
    cout << "Enter 0 when finished." << endl;
    cout << "Choice: ";

    cin >> choice;

    return choice;
}

int ConsoleUI::askRollAgain() const
{
    int choice;

    cout << endl;
    cout << "Roll again?" << endl;
    cout << "1. Yes" << endl;
    cout << "2. No" << endl;
    cout << "Choice: ";

    cin >> choice;

    return choice;
}

int ConsoleUI::askCategory() const
{
    int category;

    cout << endl;
    cout << "Choose a category" << endl;
    cout << "------------------" << endl;
    cout << "1. Aces" << endl;
    cout << "2. Twos" << endl;
    cout << "3. Threes" << endl;
    cout << "4. Fours" << endl;
    cout << "5. Fives" << endl;
    cout << "6. Sixes" << endl;
    cout << endl;
    cout << "Choice: ";

    cin >> category;

    return category;
}

void ConsoleUI::displayScorecard(const int scores[]) const
{
    cout << endl;
    cout << "========== SCORECARD ==========" << endl;
    cout << "Aces:   " << scores[0] << endl;
    cout << "Twos:   " << scores[1] << endl;
    cout << "Threes: " << scores[2] << endl;
    cout << "Fours:  " << scores[3] << endl;
    cout << "Fives:  " << scores[4] << endl;
    cout << "Sixes:  " << scores[5] << endl;
}

void ConsoleUI::displayFinalScore(int totalScore) const
{
    cout << endl;
    cout << "==================================" << endl;
    cout << "           GAME OVER              " << endl;
    cout << "==================================" << endl;
    cout << "Final Score: " << totalScore << endl;
}

void ConsoleUI::displayMessage(const string& message) const
{
    cout << message << endl;
}