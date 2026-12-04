#include <stdio.h>
int count(long long n){
    if(n>0 && n<10){
        return 1;
    }
    return 1+count(n/10);

}
int main (){
    printf("%lld",count(123456789123456789));

}