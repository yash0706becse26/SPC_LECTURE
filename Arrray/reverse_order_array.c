#include <stdio.h>
int main (){
    int myarray[] = {2,5,7,9,6,3,5,4,81};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for (int i = length-1 ; i>0 ; i--){
        
    
    printf("%d ",myarray[i]);
    }
}