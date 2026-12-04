#include <stdio.h>
int main (){
  /*int voteage ;
    scanf("%d",&voteage);
    int result = (voteage >= 18)?printf("Eligible"):printf("Not Eligible");
     */ 
    // Both are right .
    int voteage;
    scanf("%d",&voteage);
    char eligiblity = 'E';
    char ineligibility = 'N';
    int result = (voteage >= 18)?eligiblity: ineligibility;
    printf("%c",result);
}
