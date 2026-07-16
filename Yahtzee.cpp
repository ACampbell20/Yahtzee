#include <cstdlib>
#include <ctime>

#include "GameLogic.h"

using namespace std;

int main()
{
    srand(time(0));

    GameLogic game;

    game.playGame();

    return 0;
}