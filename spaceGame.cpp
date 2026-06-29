#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <conio.h>   // For _kbhit() and _getch() to handle jumps
#include <windows.h> // For Sleep() function

enum GameState {
    MENU,
    GAME,
    GAME_OVER
};

GameState currentGameState = MENU;
int score = 0;
int obstaclePos = 20; // Distance of obstacle from player
bool isJumping = false;
int jumpTimer = 0;

void drawMenu() {
    system("cls"); // Clear screen
    std::cout << "=================================\n";
    std::cout << "          SPACE ESCAPE           \n";
    std::cout << "=================================\n\n";
    std::cout << " 1. Start Game\n";
    std::cout << " 2. Exit\n\n";
    std::cout << "Enter your choice (1 or 2): ";
}

void drawGame() {
    system("cls");
    std::cout << "Score: " << score << "\n";
    std::cout << "---------------------------------\n\n";

    // Draw Player and Jump State
    if (isJumping) {
        std::cout << "  O   (JUMPING!)\n";
        std::cout << " /|\\ \n";
        std::cout << " / \\ \n";
        std::cout << "\n"; // Empty ground level when jumping
    }
    else {
        std::cout << "\n\n"; // Empty space above when ground
        std::cout << "  O  \n";
        std::cout << " /|\\ \n";
        std::cout << " / \\ \n";
    }

    // Draw Ground and Obstacle
    std::string ground = "_________________________________";
    if (obstaclePos >= 0 && obstaclePos < ground.length()) {
        ground[obstaclePos] = 'X'; // 'X' represents the obstacle
    }
    std::cout << ground << "\n";
    std::cout << "\nPress SPACEBAR to Jump!\n";
}

void drawGameOver() {
    system("cls");
    std::cout << "=================================\n";
    std::cout << "           GAME OVER!            \n";
    std::cout << "=================================\n\n";
    std::cout << "Your Final Score: " << score << "\n\n";
    std::cout << "Press any key to go back to Menu...";
}

int main() {
    srand((unsigned int)time(0));

    while (true) {
        if (currentGameState == MENU) {
            drawMenu();
            char choice;
            std::cin >> choice;
            if (choice == '1') {
                currentGameState = GAME;
                score = 0;
                obstaclePos = 25;
                isJumping = false;
            }
            else if (choice == '2') {
                break;
            }
        }
        else if (currentGameState == GAME) {
            // Handle Input (Spacebar for Jump)
            if (_kbhit()) {
                char key = _getch();
                if (key == ' ' && !isJumping) {
                    isJumping = true;
                    jumpTimer = 4; // Jump stays up for 4 frames
                }
            }

            // Jump Physics
            if (isJumping) {
                jumpTimer--;
                if (jumpTimer <= 0) {
                    isJumping = false;
                }
            }

            // Move Obstacle left
            obstaclePos--;

            // If obstacle passes player
            if (obstaclePos < 0) {
                score++;
                obstaclePos = 20 + (rand() % 10); // Spawn new obstacle randomly
            }

            // Collision Check (Player is at position 2 on the screen)
            if (obstaclePos == 2 && !isJumping) {
                currentGameState = GAME_OVER;
            }

            drawGame();
            Sleep(100); // Game Speed control (100ms delay per frame)
        }
        else if (currentGameState == GAME_OVER) {
            drawGameOver();
            _getch(); // Wait for user press
            currentGameState = MENU;
        }
    }

    return 0;
}