#include <stdio.h>
int main(){
    int i,j;
    for (i=1;i<=5;i++){
        for(j=1;j<=6-i;j++){
            printf("*");
             
        }
        for(int k=1;k<=i;k++){
            printf(" ");
 
        }
        printf("\n");
    }
}