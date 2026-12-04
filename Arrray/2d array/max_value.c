#include<stdio.h>
int main (){
    int twod[10][10],r,c,i,j;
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
    // two find maximum number on every row
    for (int i = 0; i < r; i++) {
        int max = twod[i][0]; // Assume first element of the current row is max
        
        for (int j = 1; j < c; j++) {
            if (twod[i][j] > max) {
                max = twod[i][j];
            }
        }
        
        printf("Max of row %d = %d\n", i + 1, max);
        printf("\n");
    }
    // sum of row
    for(int i=0 ; i<r ; i++){
        int sum = 0;
        for(int j=0 ; j<c ; j++){
            sum += twod[i][j];
        }
        printf("Sum of row %d = %d\n\n",i+1,sum);
    }
    printf("\n============\n");
}