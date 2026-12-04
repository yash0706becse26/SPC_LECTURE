#include <stdio.h>
int main (){
    int r,c,i,j,temp,k,total,r1,r2,c1,c2;
    scanf("%d %d",&r,&c);
    printf("\n==================\n");
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    printf("\n====================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
    printf("\n========================\n");
    total=r*c;
    for(k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        printf("%d %d %d %d\n",r1,c1,r2,c2);
        temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;
    }
    printf("\n=======================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
}