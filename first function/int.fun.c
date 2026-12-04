#include <stdio.h>
int registrtion(){
   printf("This is registration function");
}
int login(){
   printf("This is login function");
}
int forgetPassword(){
    printf("This is forgetPassword function");
}
int main(){
    int n=2;
    switch(n){
        case 1:
           registrtion();
           break;
        case 2:
           login();
           break;
        case 3:
           forgetPassword();
           break;
        default:
           printf("pls enter correct choise");
    }
}