#include "check.h"
#include "grid.h"

extern Grid grid;

bool rowMatchCheck(){
    //should think of a way to link it to Grid without writing 3.
    for(int i = 0; i < 3; i++){
        int count{};//after each row it will start from 0;
        for(int j = 0; j < 3; j++){
            if(grid.grid[i][i] != 0 && grid.grid[i][i] == grid.grid[i][j]){
                count++;
            }
            if(count == 3){return true;}
        }
    }
    return false;
}

bool columnMatchCheck(){
    for(int i = 0; i < 3; i++){
        int count{};
        for(int j = 0; j < 3; j++){
            //just inverted [i][j] to [j][i];
            if(grid.grid[i][i] != 0 && grid.grid[i][i] == grid.grid[j][i]){
                count++;
            }
            if(count == 3){return true;}
        }
    }
    return false;
}

bool diagonalMatchCheck2(){
    return false;
}

bool diagonalMatchCheck(){
    int count{};
    //center block --> as for diagonals it need to have some value
    if(grid.grid[1][1] != 0){
        for(int i = 1; i<3;i++){
            if(grid.grid[0][0] == grid.grid[i][i]) {
                count++;
            }
            if(count == 2) return true;
        }

        // count = 0;
        // for(int i = 2; i > 0; i--){
        //     if(grid.grid[count][i] == grid.grid[1][1]){
        //         count++;
        //     }
        //     if(count == 3) return true;
        // }

        //ik no need for for loop here ---  just [1][1]==[2][0] && [1][1] == [0][2]
        if(grid.grid[1][1] == grid.grid[2][0] && grid.grid[1][1] == grid.grid[0][2]) return true;
    }
    return false;
}