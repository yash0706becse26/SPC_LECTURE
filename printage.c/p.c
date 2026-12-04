/* #include <stdio.h>
int main (void) {
    int a = 10;
    int *p=&a;
    printf("value of a = %d\n",a);
    printf("Address = %p\n",(void*)&a);
    printf("Address store in p = %p\n",(void*)p);
    
} */
/* #include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr;
     arr = (int*) malloc(5 * sizeof(int));
    if(arr == NULL) {
        printf("Memory Allocation Failed");         return 1;     }
    for(int i=0; i<5; i++) {
        arr[i] = i + 1;     }
    for(int i=0; i<5; i++) {
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}
 */
#include <stdio.h>  #include <stdlib.h>
int main(void){
    int n, i;
    int *p;
    printf("Enter number of integers: ");
    scanf("%d", &n);
    p = malloc(n * sizeof(int));
    if (p == NULL) {        printf("Memory allocation failed\n");           }
    for (i = 0; i < n; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &p[i]);
    }
    printf("The entered integers are:\n");
    for (i = 0; i < n; i++) {         printf("%d ", p[i]);    }
    free(p); 
    return 0; }
