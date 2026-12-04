// user taking numbers .
/* #include <stdio.h>
int main (){
    int myarray[100],i,n;
    scanf("%d",&n);
    for (i=0 ; i<n ; i++){
        scanf("%d",&myarray[i]);
    }
    for (i=0 ; i<n;i++){
        printf("%d ",myarray[i]);
    }
} */
#include <stdio.h>
int main (){
    int myarray[100],i,n,newELEMENT,newELEMENTposition,j;
    scanf("%d",&n);
    for (i=0 ; i<n ; i++){
        scanf("%d",&myarray[i]);
    }
    printf("============");
    scanf("%d %d",&newELEMENT,&newELEMENTposition);
    for(j=n ; j>=newELEMENTposition ; j--){
        myarray[j]=myarray[j-1];
    }
    
    myarray[newELEMENTposition]=newELEMENT;

    for (i=0 ; i<=n;i++){
        printf("%d ",myarray[i]);
    }
}