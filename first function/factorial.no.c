#include <stdio.h>
int factorialNo(int x){
    if(x==1){
        return 1;
    }
    return x*factorialNo(x-1);
}
int main (){
    int x=5;
    printf("%d",factorialNo(x));
}


/* #include <stdio.h>
int factorialNo(int x){
    if(x==1){
        return 1;
    }
    return x+factorialNo(x-1);
}
int main (){
    int x=5;
    printf("%d",factorialNo(x));
} */