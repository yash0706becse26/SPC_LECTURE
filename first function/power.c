#include <stdio.h>
int des(int n){
    if(n==1){
        return 1;
    }
        printf("%d",n);
        des(n-1);
    

}
int main (){
    printf("%d",des(7));
}
 