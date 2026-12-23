#include <iostream>
#include "game.h"
#include "ui.h"
#include "logic.h"
#include <clocale>
bool boardsEqual(const int a[SIZE][SIZE], const int b[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; ++i)
        for (int j = 0; j < SIZE; ++j)
            if (a[i][j] != b[i][j]) return false;
    return true;
}

int main() {
    setlocale(LC_ALL, "Russian");
    system("chcp 1251 > nul");
    initGame();

    while (true) {
        drawBoard(board, score, highScore);
        char input = getInput();

        if (input == 'q') {
            std::cout << "Выход из игры.\n";
            break;
        }

        int prevBoard[SIZE][SIZE];
        for (int i = 0; i < SIZE; ++i)
            for (int j = 0; j < SIZE; ++j)
                prevBoard[i][j] = board[i][j];

        switch (input) {
        case 'w': moveUp(board, score); break;
        case 'a': moveLeft(board, score); break;
        case 's': moveDown(board, score); break;
        case 'd': moveRight(board, score); break;
        }
        if (!boardsEqual(prevBoard, board)) {
            spawnTile();
        }

        if (checkGameOver()) {
            drawBoard(board, score, highScore);
            std::cout << "Game Over! Ваш счет: " << score << "\n";
            if (score > highScore) highScore = score;
            break;
        }
    }

    return 0;
}