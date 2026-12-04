#include <stdio.h>
int main(){
    float celcius, fahrenheit;
    printf("take temperature in celcius:");
    scanf("%2f",&celcius);
    fahrenheit = (celcius*9/5)+32;
    printf("%2f°c is equal to %2fF\n",celcius,fahrenheit);
}
