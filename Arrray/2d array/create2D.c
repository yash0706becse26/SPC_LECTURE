#include<stdio.h>
int main (){
    int twod[3][4]={
        {23,34,51,56},
        {19,71,95,85},
        {55,85,26,95},
    };
    // printf("%d\n",twod[0][0]);
    // printf("%d\n",twod[1][1]);
    // printf("%d\n",twod[2][1]);
    // printf("%d\n",twod[2][3]);
    for(int i=0 ; i<=2 ; i++){
        for(int j=0 ; j<=3 ; j++){
            printf("[%d %d][%d] ",i,j,twod[i][j]);
        //  printf("%d %d",i,j);   
        }
        printf("\n");
    }
}