#include <stdio.h>
int main (){
    /*write  a program that reads in 4 single digit and convert them into a single decimal integer */
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e=a*1000+b*100+c*10+d;
    printf("%d",e);
    return 0;
}