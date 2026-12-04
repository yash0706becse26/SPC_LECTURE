#include <stdio.h>
int main (){
    int a =10;
    printf("%d\n",a);
    int b =20;
    printf("%d\n",b);
    int *c =&a;
    printf("%d\n",*c);
    a=45;
    printf("%d",*c);



}