#include "GameLogic.h"
#include <iostream>
using namespace std;

GameLogic::GameLogic() // Initializes the game logic, setting up the dice, held status, scores, and roll count
{
    rollCount = 0;

    for (int i = 0; i < NUM_DICE; i++)
    {
        held[i] = false;
    }
    for (int i = 0; i < 6; i++)
{
    scores[i] = 0;
    scored[i] = false;
}
}

void GameLogic::rollDice() // Rolls all dice that are not held
{
    if (rollCount >= 3)
        return;

    for (int i = 0; i < NUM_DICE; i++)
    {
        if (!held[i])
        {
            dice[i].roll();
        }
    }

    rollCount++;
}

void GameLogic::holdDie(int dieNumber) // Holds a specific die based on its index (0-4)
{
    if (dieNumber >= 0 && dieNumber < NUM_DICE)
    {
        held[dieNumber] = true;
    }
}

void GameLogic::releaseDie(int dieNumber) // Releases a specific die based on its index (0-4)
{
    if (dieNumber >= 0 && dieNumber < NUM_DICE)
    {
        held[dieNumber] = false;
    }
}

void GameLogic::releaseAllDice() // Releases all held dice and resets the roll count
{
    for (int i = 0; i < NUM_DICE; i++)
    {
        held[i] = false;
    }

    rollCount = 0;
}

Die* GameLogic::getDice() // Returns a pointer to the array of dice
{
    return dice;
}

const bool* GameLogic::getHeldDice() const
{
    return held;
}

int GameLogic::getRollCount() const
{
    return rollCount;
}

void GameLogic::playGame()
{
    ui.displayTitle();

    while (!allCategoriesUsed())
    {
        playTurn();
    }

    ui.displayFinalScore(getTotalScore());
}

void GameLogic::playTurn() // Manages a single turn of the game, allowing the player to roll dice, hold/release dice, and score the turn
{
    releaseAllDice();

    while (rollCount < 3)
    {
        ui.displayRollNumber(rollCount + 1);

        rollDice();

        ui.displayDice(getDice(), NUM_DICE);

        if (rollCount == 3)
            break;

        chooseHeldDice();
    }

    scoreTurn();
}

void GameLogic::chooseHeldDice() // Allows the player to choose which dice to hold or release during their turn
{
    int choice;

    while (true)
    {
        ui.displayHeldDice(getHeldDice(), NUM_DICE);

        choice = ui.askDieToHold();

        if (choice == 0)
            break;

        if (choice >= 1 && choice <= NUM_DICE)
        {
            if (held[choice - 1])
            {
                releaseDie(choice - 1);
            }
            else
            {
                holdDie(choice - 1);
            }
        }
    }
}

void GameLogic::scoreTurn() // Scores the current turn based on the player's choice of category
{
    ui.displayMessage("");
    ui.displayMessage("Time to score this round.");
    scoreTurn();

}

int GameLogic::calculateScore(int category) // Calculates the score for a given category (1-6)
{
    int total = 0;

    for (int i = 0; i < NUM_DICE; i++)
    {
        if (dice[i].getFaceValue() == category)
        {
            total += category;
        }
    }

    return total;
}

void GameLogic::displayScores()
{
    cout << endl;

    cout << "Current Scorecard" << endl;
    cout << endl;

    cout << "Aces:   " << scores[0] << endl;
    cout << "Twos:   " << scores[1] << endl;
    cout << "Threes: " << scores[2] << endl;
    cout << "Fours:  " << scores[3] << endl;
    cout << "Fives:  " << scores[4] << endl;
    cout << "Sixes:  " << scores[5] << endl;
}

bool GameLogic::allCategoriesUsed() // Checks if all scoring categories have been used
{
    for (int i = 0; i < 6; i++)
    {
        if (!scored[i])
        {
            return false;
        }
    }

    return true;
}

int GameLogic::getTotalScore() // Calculates and returns the total score from all categories
{
    int total = 0;

    for (int i = 0; i < 6; i++)
    {
        total += scores[i];
    }

    return total;
}