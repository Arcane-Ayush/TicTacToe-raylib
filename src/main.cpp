#include "raylib.h"
#include "resource_dir.h" // utility header for SearchAndSetResourceDir
#include <iostream>
#include "grid.h"
#include "game.h"

extern Grid grid;
extern Game game;

int main() {
    Color darkBlue = {44 , 44, 127, 255}; //struct

    InitWindow(915, 915, "TicTacToe");
    SetTargetFPS(60);
    int timet = GetFPS();

    SetRandomSeed(time(NULL));
    //should have no need of calling it here- but whatever
    grid.PrintInConsole();

    while (WindowShouldClose() == false) {
        BeginDrawing();
        ClearBackground(darkBlue);

        game.GameLoop();
        //ANSII escpae sequence for clearing screen on Linux
        std::cout << "\x1B[2J\x1B[H"; 
        
        EndDrawing();
    }

    CloseWindow(); //just writing like this even though it is error while calling.
    return 0;
}
