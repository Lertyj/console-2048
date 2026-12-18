#include <iostream>
#include "game.h"
#include <cstdlib>
#include <ctime>
using namespace std;

void initGame() {
     score = 0;
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
           board[i][j] = 0;
        }
    }
}
void spawnTile() {
    for (int i = 0; i < SIZE; i++)
    {
       for (int j = 0; j < SIZE; j++)
       {
       if (board[i][j] == 0) {
    
        if (rand () % 10 < 9)
        {
           board[i][j] = 2;
        }
        else {
            board [i][j] = 4;
        }
        return;
    }
       }
    }
}
bool checkGameOver () {
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (board[i][j] == 0)
            {
                return false;
            }
            if ( j < SIZE - 1 && board[i][j] == board [i][j + 1])
            {
                return false;
            }
            if ( i < SIZE - 1 && board[i][j] == board [i + 1][j])
            {
                return false;
            }
        }
    }
    return true;
}