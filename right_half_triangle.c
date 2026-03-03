#include <stdio.h>

int main() {
    for (int i = 1; i <= 5; i++) {
        int num = 41;
        for (int j = 1; j <= i; j++) {
            printf("%d ", num++);
        }
        printf("\n");
    }
    return 0;
}

/*41
41 42
41 42 43
41 42 43 44
41 42 43 44 45*/

