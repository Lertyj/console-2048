#include "game.h"
#include <cstdlib>
#include <ctime>

int board[SIZE][SIZE] = { 0 };
int score = 0;
int highScore = 0;

void initGame() {
    score = 0;
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            board[i][j] = 0;
        }
    }

    spawnTile();
    spawnTile();
}

void spawnTile() {
    int emptyCells[SIZE * SIZE][2];
    int count = 0;

    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (board[i][j] == 0) {
                emptyCells[count][0] = i;
                emptyCells[count][1] = j;
                count++;
            }
        }
    }

    if (count == 0) return;

    int randomIndex = std::rand() % count;
    int r = emptyCells[randomIndex][0];
    int c = emptyCells[randomIndex][1];

    board[r][c] = (std::rand() % 10 < 9) ? 2 : 4;
}

bool checkGameOver() {
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (board[i][j] == 0) return false;
            if (j < SIZE - 1 && board[i][j] == board[i][j + 1]) return false;
            if (i < SIZE - 1 && board[i][j] == board[i + 1][j]) return false;
        }
    }
    return true;
}