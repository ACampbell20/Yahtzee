#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include "Die.h"
#include "ConsoleUI.h"

using namespace std;

class GameLogic
{
private:
    static const int NUM_DICE = 5;

    Die dice[NUM_DICE];

    ConsoleUI ui;

    bool held[NUM_DICE];

    int scores[6];

    bool scored[6];

    int rollCount;

    void playTurn();

    void chooseHeldDice();

    void scoreTurn();

    int calculateScore(int category);

    void displayScores();

    int getTotalScore();

    bool allCategoriesUsed();
public:
    GameLogic();

    void rollDice();

    void holdDie(int dieNumber);

    void releaseDie(int dieNumber);

    void releaseAllDice();

    Die* getDice();

    const bool* getHeldDice() const;

    int getRollCount() const;

    void playGame();
};

#endif