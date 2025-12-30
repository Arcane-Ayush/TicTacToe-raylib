#pragma once

class GameBounds{
private:
    float gridWidth;
    float gridHeight;

public:
    typedef struct rectangleBounds{
        float start;
        float end;
        //just realised both have common start and end so no need for four variables.
    }rectangleBounds;

};

