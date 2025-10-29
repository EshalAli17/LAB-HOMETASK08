#include <stdio.h>

int main() {
    int i, j, space;
    int n = 5; 

    for (i = 1; i <= n; i++) {
        for (space = i; space < n; space++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("*");
        }

        printf("  |  "); 

        for (space = i; space < n; space++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("  |  "); 


        for (space = i; space < n; space++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("%c", 'A' + j - 1);
        }

        printf("\n");
    }

    return 0;
}

