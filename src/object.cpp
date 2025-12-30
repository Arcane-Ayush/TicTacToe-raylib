#include "object.h"
#include "raylib.h"

//could just make a texture of naught and cross
// Vector2 crossStart { 75.0f , 75.0f};//valid C++11 onward.
void TicTac::DrawCross(int row, int column) {
    int cellPositionX = column*300;
    int cellPositionY = row*300;

    //just checked the name of first value is infact x... that is crossDiaStart.x = 75.0f
    Vector2 crossDiaStart = {75.0f + (cellPositionX), 75.0f + (cellPositionY)};
    //15 margin of offset but it was from only one side
    Vector2 crossDiaEnd = {240.0f + (cellPositionX), 240.0f + (cellPositionY)};
    Vector2 crossDia2Start = {240.0f + (cellPositionX), 75.0f + (cellPositionY)};
    Vector2 crossDia2End = {75.0f + (cellPositionX), 240.0f + (cellPositionY)};
    float thickness = 20;

    DrawLineEx(crossDiaStart, crossDiaEnd, thickness, BEIGE);
    DrawLineEx(crossDia2Start, crossDia2End, thickness, BEIGE);
}

void TicTac::DrawNaught(int row , int column){
    int x = column;
    int y = row;
    DrawCircle(157.5 + (x *300) , 157.5+(y*300) , 100, BEIGE);
    DrawCircle(157.5 + (x *300) , 157.5+(y*300) , 80, WHITE);
}

TicTac CrossNaught;