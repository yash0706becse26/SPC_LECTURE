#include <stdio.h>
int main(){
    char productname[100];
    float quantity;
    int price;
    printf(" Name Of Product   :");
    scanf("%[^\n]",&productname);
    printf("Total Quantity   :");
    scanf("%2f",&quantity);
    printf("Total Price   :");
    scanf("%d",&price);
    printf("Product Name Is %s: \n Total Quantity Is %2f: \n Total Price %d",productname,quantity,price);
    return 0;
}