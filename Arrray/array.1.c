#include <stdio.h>
int main (){
    // int myarrray[];
    int myarray[] = {2,5,9,55,44,66,41,20,41,52};
    printf("%d\n",myarray[4]);
    printf("%d\n",myarray[0]);
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for (int i=0 ; i<6 ; i++){
        printf("%d ",myarray[i]);
    }
    printf("\n");
    printf("%d\n",sizeof(myarray));
    printf("%d\n",sizeof(myarray[0]));
    
     
    printf("%d",length);

}