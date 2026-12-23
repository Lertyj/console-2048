#pragma once
#include "logic.h"

extern int board[SIZE][SIZE];
extern int score;
extern int highScore;

void initGame();
void spawnTile();
bool checkGameOver();