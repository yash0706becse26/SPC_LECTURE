#include <stdio.h>
int main (){
    int n,i,temp;
    scanf("%d",&n);
    printf("\n===============\n");
    int first[n];
    for(i=0;i<n;i++){
        scanf("%d",&first[i]);
    }
    printf("\n===============\n");
    for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
    printf("\n================\n");
    for(i=0;i<n/2;i++){
        temp=first[i];
        first[i]=first[n-1-i];
        first[n-1-i]=temp;
    }
    printf("\n================\n");
    for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
}