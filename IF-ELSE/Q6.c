#include <stdio.h>
int main(){
    int x;
    if (scanf("%d",&x)==1){
        int result = x & x-1;
    
    printf("%d\n",result); 
 }
}