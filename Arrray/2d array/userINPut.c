#include<stdio.h>
int main (){
    int twod[10][10],r,c;
    scanf("%d %d",&r,&c);
    printf("\n============\n");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n============\n");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n============\n");
}