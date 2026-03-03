#include <stdio.h>

int main() {
    for (int i = 1; i <= 7; i++) {
        if (i == 1 || i == 3)
            printf("*****");
        else if (i == 2)
            printf("*   *");
        else
            printf("*");
        printf("\n");
    }
    return 0;
}

/*
*****
*   *
*****
*
*
*/