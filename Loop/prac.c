#include <stdio.h>

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        if (i <= 3) {
   
            for (int j = 1; j <= i; j++) {
                printf("%d ", j);
            }
        } else {
           
            for (int j = i; j >= 1; j--) {
                printf("%d ", j);
            }
        }
        printf("\n");
    }

    return 0;
}