#include <stdio.h>
int main(){
    int account_number,total_ammount;
    printf("enter your account number:");
    scanf("%d",&account_number);
    printf("enter withdrawn account:");
    scanf("%d",&total_ammount);
    printf("\n ---transaction detail---\n");
    printf("Account Number      :%d\n",account_number);
    printf("Withdrawn ammount   :%d\n",total_ammount);
    printf(" transaction status :successful\n");
    printf("     ------------------\n");
    return 0;
}