#ifndef CONSOLEUI_H
#define CONSOLEUI_H

#include <string>
#include "Die.h"

using namespace std;

class ConsoleUI
{
public:
    void displayTitle() const;

    void displayRollNumber(int roll) const;

    void displayDie(const Die& die) const;

    void displayDice(const Die dice[], int size) const;

    void displayHeldDice(const bool held[], int size) const;

    int askDieToHold() const;

    int askRollAgain() const;

    int askCategory() const;

    void displayScorecard(const int scores[]) const;

    void displayFinalScore(int totalScore) const;

    void displayMessage(const string& message) const;
};

#endif