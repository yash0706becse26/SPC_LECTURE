#include<stdio.h>
int main(){
    int balance,amount,pin;
    scanf("%d %d %d",&pin,&amount,&balance);
    if(pin!=1234){
        printf("Invalid PIN");
    }else if((int)amount%500!=0){
        printf("Invalid Ammount");
    }else if(amount>20000){
        printf("daily limit exceed");
    }else if(amount>balance){
        printf("insufficient ammount");
    }else{
        printf("withdrawl successfully");
    }
 
    return 0;
}