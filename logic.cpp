#include "logic.h"

void moveLeft(int board[SIZE][SIZE], int& score) {
    for (int i = 0; i < SIZE; ++i) {
        int target = 0;
        for (int j = 0; j < SIZE; ++j) {
            if (board[i][j] == 0) continue;

            int val = board[i][j];
            board[i][j] = 0;

            if (board[i][target] == 0) {
                board[i][target] = val;
            }
            else if (board[i][target] == val) {
                board[i][target] *= 2;
                score += board[i][target];
                target++;
            }
            else {
                target++;
                board[i][target] = val;
            }
        }
    }
}

void moveRight(int board[SIZE][SIZE], int& score) {
    for (int i = 0; i < SIZE; ++i) {
        int target = SIZE - 1;
        for (int j = SIZE - 1; j >= 0; --j) {
            if (board[i][j] == 0) continue;

            int val = board[i][j];
            board[i][j] = 0;

            if (board[i][target] == 0) {
                board[i][target] = val;
            }
            else if (board[i][target] == val) {
                board[i][target] *= 2;
                score += board[i][target];
                target--;
            }
            else {
                target--;
                board[i][target] = val;
            }
        }
    }
}

void moveUp(int board[SIZE][SIZE], int& score) {
    for (int j = 0; j < SIZE; ++j) {
        int target = 0;
        for (int i = 0; i < SIZE; ++i) {
            if (board[i][j] == 0) continue;

            int val = board[i][j];
            board[i][j] = 0;

            if (board[target][j] == 0) {
                board[target][j] = val;
            }
            else if (board[target][j] == val) {
                board[target][j] *= 2;
                score += board[target][j];
                target++;
            }
            else {
                target++;
                board[target][j] = val;
            }
        }
    }
}

void moveDown(int board[SIZE][SIZE], int& score) {
    for (int j = 0; j < SIZE; ++j) {
        int target = SIZE - 1;
        for (int i = SIZE - 1; i >= 0; --i) {
            if (board[i][j] == 0) continue;

            int val = board[i][j];
            board[i][j] = 0;

            if (board[target][j] == 0) {
                board[target][j] = val;
            }
            else if (board[target][j] == val) {
                board[target][j] *= 2;
                score += board[target][j];
                target--;
            }
            else {
                target--;
                board[target][j] = val;
            }
        }
    }
}