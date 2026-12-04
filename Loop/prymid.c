#include <stdio.h>
int main(){
    int i,j;
    for (i=1;i<=5;i++){
        for(j=1;j<=i-1;j++){
            printf(" ");
        }
        for(int k=1;k<=6-i;k++){
            printf("*");
            if(k<5){
                printf(" ");
            }
        }
        printf("\n");
    }
}