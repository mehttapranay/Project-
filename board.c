#include<stdio.h>
#include "twixt.h"
void printheader(){
   printf("  ");
    for(int i=0;i<23;i++){
       
        printf(" %c ",'A'+i);
       
    } printf("  X");
    printf("\n");
}
void printboard(gamestate *game){
    printheader();
    for(int i=0;i<24;i++){
        if(i==1 || i==23){
            printf("   ---------------------------------------------------------------------\n");
           
        }
        printf("%2d",i+1);

        for(int j=0;j<24;j++){
          
            char display='.';
        
        if(game->board[i][j]==redpeg){
            display='R';
        } else if(game->board[i][j]==blackpeg){
            display='B';
        }
        else if( (i==0 && j==0) || (i==0 && j==23) || (i==23 && j==0) || (i==23 && j==23) ) {
                display = ' '; 
            }
        if(j==0)
        printf(" %c|",display);
        else if(j==22) printf(" %c |",display);
else printf(" %c ",display);

        }
        printf("%-2d",i+1);
        printf("\n");
    }
    
    printheader();

} 