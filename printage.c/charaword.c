#include <stdio.h>
int main(){
    char myword[100];
    printf("enter your name :");
    //scanf("%s or [^\n] or %s",&myword);
    fgets(myword,sizeof(myword),stdin);
    printf("complete word is %s:", myword);
}