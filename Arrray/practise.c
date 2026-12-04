#include <stdio.h>

int main() {
     int sum=0;
     int myarray[]={3,4,5,6,5,3,5,4,4,9,32,63,65,5,6};
     int length = sizeof(myarray)/sizeof(myarray[0]);
     for (int i=0 ; i<length ; i++){
        sum = (sum + myarray[i])/2;
     }
     printf("%d",sum);
    return 0;
}