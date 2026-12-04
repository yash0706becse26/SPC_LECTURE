#include <stdio.h>
int main (){
    int myarray[] = {21,34,52,57,11,64};
    int temp,i,j;
    int length = sizeof(myarray)/sizeof(myarray[0]);
     printf("\n==========\n");
    for( i=0 ; i<length ; i++){
        printf("%d ",myarray[i]);
    }
     printf("\n==========\n");
    for(i=0;i<length;i++){
        for( j=0;j<length;j++){
            if(myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i] = myarray[j];
                myarray[j] = temp;
            }
        }
    }
    printf("\n==========\n");
    for(i=0 ; i<length ; i++){
        printf("%d ",myarray[i]);
    }
}