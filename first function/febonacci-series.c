#include <stdio.h>
int fabonacciSeries(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fabonacciSeries(n-1)+fabonacciSeries(n-2);
}
int main (){
    int n=10;
    for(int i=0; i<10; i++){
        fabonacciSeries(i);
        printf("%d   ",fabonacciSeries(i));
    }

}