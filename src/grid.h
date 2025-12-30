#pragma once
#include <vector>

class Grid{
private:
    int numCols;
    int numRows;
    int cellSize;
    int gridMargin;

public:
    Grid();
    int grid[3][3] = {};
    void Draw();
    void PrintInConsole();
    //could make a function Initialize for setting the value to 0 but well won't.
};