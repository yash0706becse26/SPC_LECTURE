#include <stdio.h>
int main (){
    int sm;
    printf("Enter student marks :");
    scanf("%d",&sm);
    if(sm>35 && sm<=45){
        printf("Pass w/o division");
    }else if(sm>45 && sm<=59){
        printf("Pass with second division");
    }else if(sm>59 && sm<=74){
        printf("Pass with first division");
    }else if(sm>74 && sm<=100){
        printf("Pass with distinction");
    }else{
        printf("Fail");
    }
    
}