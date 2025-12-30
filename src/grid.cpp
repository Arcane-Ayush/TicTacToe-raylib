#include "raylib.h"
#include <iostream>
#include "grid.h"

//scope resolution ---> Grid ka Grid()
//constructor ---> just trying to use OOP as much as possible
//NOTE: plan is to remove the hardcoded window size as well
Grid::Grid()
{
    numRows = 3;
    numCols = 3;
    cellSize = 300;
    gridMargin = 15;
    //so making rectangles of 285 x 285 size but we need calculation offset as well so 15 offset
}

void Grid::PrintInConsole(){
    for(int i = 0; i < numRows; i++){
        for(int j = 0; j < numCols; j++){
            std::cout<<grid[i][j]<<" ";
        }
        std::cout<<std::endl;
    }
}

void Grid::Draw(){
    for (int row = 0; row < numRows; row++){
        for (int column = 0; column < numCols; column++) {
            DrawRectangle(column * cellSize + gridMargin, row * cellSize + gridMargin, 
                cellSize - gridMargin, cellSize - gridMargin, WHITE);
        }
    }
}

Grid grid;
// Grid grid = Grid();     //setting the value with the constructor just another way of doing the same thing.