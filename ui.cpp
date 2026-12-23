#include "ui.h"
#include <iostream>
#include <iomanip>
#include <cctype>
#include <cstdlib>
#include <limits>

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void drawBoard(const int board[SIZE][SIZE], int score, int highScore) {
    clearScreen();
    std::cout << "=== ИГРА 2048 ===\n";
    std::cout << "Счет: " << score << "  |  Рекорд: " << highScore << "\n";
    std::cout << "+------+------+------+------+\n";
    for (int i = 0; i < SIZE; ++i) {
        std::cout << "|";
        for (int j = 0; j < SIZE; ++j) {
            if (board[i][j] == 0) {
                std::cout << "  .   |";
            }
            else {
                std::cout << " " << std::setw(4) << board[i][j] << " |";
            }
        }
        std::cout << "\n+------+------+------+------+\n";
    }
    std::cout << "Управление: W (вверх), A (влево), S (вниз), D (вправо), Q (выход)\n";
}

char getInput() {
    char input;
    while (true) {
        std::cout << "Ваш ход: ";
        std::cin >> input;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        input = static_cast<char>(std::tolower(static_cast<unsigned char>(input)));
        if (input == 'w' || input == 'a' || input == 's' || input == 'd' || input == 'q') {
            return input;
        }
        else {
            std::cout << "Неверная клавиша! Используйте только W, A, S, D (или Q для выхода).\n";
        }
    }
}