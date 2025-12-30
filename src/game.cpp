#include "raylib.h"
#include "object.h"
#include "grid.h"
#include "game.h"
#include "check.h"
#include "gameBounds.h"
#include <iostream>

//no constructor is called here and no memory is allocated.
extern GameBounds::rectangleBounds initialBound;
extern TicTac CrossNaught;
extern Grid grid; 

Game::Game(){
    gameOver = false;
}

Game game;

void Game::PlayerMove(){
    SetMouseCursor(4); //hand
    if(gameOver) return;
    if(IsMouseButtonReleased(0) && turnCounter%2==1){
        //could use GetMousePosition() ---> which would return a Vector2 having x and y
        int xPos = GetMouseX();
        int yPos = GetMouseY();
        for(int i = 0; i <= 3; i++){
            for(int j = 0; j <= 3; j++){
                //dealing with mouse positions
                if(((initialBound.start+ 300*j) <= xPos && initialBound.end*(j+1) >= xPos) &&
                 ((initialBound.start+ 300*i) <= yPos && initialBound.end*(i+1) >= yPos)){
                    if(grid.grid[i][j] == 0){
                        grid.grid[i][j] = 2;
                        turnCounter++;
                        // CrossNaught.DrawNaught(i , j);//should make another Events like for all the 2 draw crosses.
                    }
                }
            }
        }
    }
}

void Game::DrawPieces(){
    for(int i = 0; i< 3; i++){
        for(int j = 0; j<3 ; j++){
            if(grid.grid[i][j] == 2){
                CrossNaught.DrawNaught(i , j);
            }
            if(grid.grid[i][j] == 1){
                CrossNaught.DrawCross(i , j);
            }
        }
    }
}

void Game::BotMove(){
    if(turnCounter%2 == 0 && gameOver != true){
        int row = GetRandomValue(0,2);
        int column = GetRandomValue(0,2);
        std::cout<<"The random values are "<<row<<" and "<<column<<"\n";
        if(grid.grid[row][column] == 0){
            grid.grid[row][column] = 1;
            turnCounter++;
        }
    }
}

//now this should call an interface 
void Game::WinLose(){
    if(turnCounter >= 5){
        if(rowMatchCheck() || columnMatchCheck()|| diagonalMatchCheck()){
            if(turnCounter%2==0){
                std::cout<<"You Win"<<std::endl;
                gameOver = true;
            }
            else {
                std::cout<<"Bot Wins"<<std::endl;
                gameOver = true;
            }
        }
        else if(turnCounter == 9 && gameOver == false){
            std::cout<<"It's a Draw"<<std::endl;
        }
    }
}

void Game::GameLoop(){
    grid.Draw();
    game.BotMove(); 
    game.PlayerMove();
    game.DrawPieces();
    game.WinLose(); //already looping so shouldn't add a loop inside WinLose
}

