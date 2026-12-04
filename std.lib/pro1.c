#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<time.h>

int main (){

    int x=-25;\
    char myword[]="my class";
    char destinationWord[10];
    float a= 9.6;
    char mychar= 'N';
    time_t mytime;

    strcpy(destinationWord,myword);
    printf("Original value :%d\n",x);
    printf("the ABS is used to make positive :%d\n",abs(x));
    printf("The length of word is :%d\n",strlen(myword));
    printf("Destination word is %s\n",destinationWord);
    printf("Ceil function %.0f\n",ceil(a));
    printf("Floor function %.0f\n",floor(a));
    (isalpha(mychar))?printf("Alphabate\n"):printf("Not An Alphabate\n");
    time(&mytime);
    printf("%s",ctime(&mytime));
    
}