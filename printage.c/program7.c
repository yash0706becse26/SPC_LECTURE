#include<stdio.h>
int main(){
    char product_name[100];
    float product_price,dis_per,dis_amount,final_price;
    printf("Product Name:");
    scanf(" %[^\n]", product_name);
    printf("Product Price:");
    scanf("%f",&product_price);
    printf("Discount Percentage:");
    scanf("%f",&dis_per);
    // calculations
    dis_amount =product_price*(dis_per/ 100);
    final_price =product_price-dis_amount;
     
    printf("\n---\n");
    printf(" PRODUCT NAME      :%s\n",product_name);
    printf(" DISCOUNT AMOUNT   :%2.f\n",dis_amount);
    printf(" FINAL AMOUNT      :%2.f\n",final_price);
    printf(" THANKS FOR SHOPPING\n VISIT AGAIN");
    return 0;
}