#include <stdio.h>
int main (){
    int age;
    char citizen;
    printf("Enter You Age :");
    scanf("%d %c",&age,&citizen);
    if(age>=18){
        if(citizen== 'Y' || citizen == 'y'){
            printf("Eligible To Vote");
        }else{
            printf("Not Eligible To Vote");
    }
    }else{
        printf("Not Eligle To Vote");
    }
}