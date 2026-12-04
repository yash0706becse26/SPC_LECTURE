#include <stdio.h>
int changevalue(int *x){
    *x=45;
}
int main (){
    int x=14;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d\n",x);
}