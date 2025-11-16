#include<stdio.h>
#include "twixt.h"
int main(){
     gamestate game;
    initialisegame(&game);
    printf("WELCOME TO TWIXT\n");
    while(1){
        printboard(&game);
        if(game.currentplayer==red){
            printf("   RED TURN    \n");
        } else {
               printf("   BLACK TURN    \n");
        }
        int row;
        char col;
        printf("Enter move :");
        scanf(" %c%d",&col,&row);
        row=row-1;
        col=col-'A';
        if(row<0 || row>=24 || col<0 || col>=24){
            printf("Invalid Input\n");
            continue;
        }
        if(game.board[row][col]!=empty){
            printf("Spot is already taken\n");
            continue;
        }
        if(game.currentplayer==black && (row==0 || row==23) ){
            printf("Invalid Input\n");
            continue;
        }if(game.currentplayer==red && (col==0 || col==23) ){
            printf("Invalid Input\n");
            continue;
        }
        
        if(game.currentplayer==red){
            game.board[row][col]=redpeg;
        } else  game.board[row][col]=blackpeg;
        alternateplayer(&game);
    }
    return 0;


}