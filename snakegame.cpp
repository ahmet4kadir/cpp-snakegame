#include<iostream>
#include<vector>
#include<utility>
#include <conio.h>
#include <chrono>
#include <thread>



const int WIDTH = 20;
const int HEIGHT = 20;

void createBoard(char board[HEIGHT][WIDTH]) {
    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            board[i][j] = '.';
        }
    }
}

void printBoard(char board[HEIGHT][WIDTH]) {
    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            std::cout << board[i][j] << ' ';
        }
        std::cout << std::endl;
    }
}

void CreateFood(char board[HEIGHT][WIDTH]) {
    int foodX;
    int foodY;

    do {
        foodX = rand() % WIDTH;
        foodY = rand() % HEIGHT;
    } while (board[foodY][foodX] != '.'); 

    board[foodY][foodX] = 'F';
}



int main() {
    enum Direction { STOP = 0, LEFT, RIGHT, UP, DOWN };
    char board[HEIGHT][WIDTH];
    createBoard(board);

    bool gameOver = false;
    Direction dir = STOP;
    
    std::vector<std::pair<int, int>> snake;
    int startX = WIDTH / 2;
    int startY = HEIGHT / 2;

    snake.push_back({startX, startY});
    board[snake[0].second][snake[0].first] = 'H';
    
    CreateFood(board);
    CreateFood(board);
    CreateFood(board);

    while (!gameOver) {
    if (_kbhit()) {  
        char ch = _getch();
        switch(ch) {
            case 'w': dir = UP; break;
            case 's': dir = DOWN; break;
            case 'a': dir = LEFT; break;
            case 'd': dir = RIGHT; break;
        }
    }

        int newX = snake[0].first;
        int newY = snake[0].second;
        switch(dir) {
            case LEFT:  newX--; break;
            case RIGHT: newX++; break;
            case UP:    newY--; break;
            case DOWN:  newY++; break;
            default: break;
        }

        if (newX < 0 || newX >= WIDTH || newY < 0 || newY >= HEIGHT) {
            gameOver = true;
            break;
        }

        for (size_t i = 1; i < snake.size(); i++) {
            if (snake[i].first == newX && snake[i].second == newY) {
                gameOver = true;
                break;
            }
        }


        if (gameOver) break;

        bool ateFood = (board[newY][newX] == 'F');

        if (!ateFood) {
            auto tail = snake.back();
            board[tail.second][tail.first] = '.';
            snake.pop_back();
        }

        snake.insert(snake.begin(), {newX, newY});

        board[newY][newX] = 'H';
        for (size_t i = 1; i < snake.size(); i++) {
            board[snake[i].second][snake[i].first] = 'O';
        }

        if (ateFood) {
            CreateFood(board);
        }

        system("cls");
        printBoard(board);

        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }

    std::cout << "Game Over!" << std::endl;

    printBoard(board);

    
    
    
    return 0;
}
