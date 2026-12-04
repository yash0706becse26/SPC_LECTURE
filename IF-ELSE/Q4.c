#include <stdio.h>
int main (){
    float units,bill;
    float rate=8.0;
    float fixcharge = 100;
    float tax = 5;
    scanf("%f",&units);
    bill = (units*rate)+fixcharge+(units*rate*tax)/100;
    printf("Total Bill = %.2f\n",bill);
}