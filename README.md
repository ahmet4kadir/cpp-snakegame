Snake Game (Console Based)



A simple C++ console-based Snake Game.  

Control the snake with `WASD`, eat the food (`F`), and keep growing!  

If you hit the wall or yourself, the game is over.  



---



\## How to Play?



\- `W` → Move Up  

\- `S` → Move Down  

\- `A` → Move Left  

\- `D` → Move Right  

\- Eat food (`F`) to grow.  

\- Hitting the wall or your own body (`O`) ends the game.  



---



\## Features

\- 20x20 console board.  

\- Dynamic snake growth.  

\- Random food placement.  

\- Real-time input with `<conio.h>`.  

\- Game speed controlled by `std::this\_thread::sleep\_for`.  



---



\## Requirements

\- C++11 or later  

\- Windows (because it uses `conio.h` and `system("cls")`)  



> For Linux/Mac, you can adapt it using `ncurses`.  



---



\## Run the Game

1\. Clone the repository:

&nbsp;  ```bash

&nbsp;  git clone https://github.com/ahmet4kadir/snake-game-cpp.git

&nbsp;  cd snake-game-cpp



2\. Compile
   g++ snake.cpp -o snake

3. Run
   ./snake

