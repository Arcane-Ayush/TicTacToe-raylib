#pragma once

//not sure if should make a function of class;
class Game{
private:
    int turnCounter{};
    bool gameOver;
public:
    Game();
    void BotMove();
    void PlayerMove();
    void WinLose();
    void DrawPieces();
    void GameLoop();
};