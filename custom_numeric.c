#include <stdio.h>

int main() {
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) printf("%d", j);
        printf("\n");
    }
    for (int i = 1; i <= 4; i++) {
        for (int j = i; j >= 1; j--) printf("%d", j);
        printf("\n");
    }
    for (int i = 1; i <= 5; i++) printf("%d", i);
    for (int i = 5; i >= 1; i--) printf("%d", i);
    return 0;
}

/*output: 1
12
123
1234
1
21
321
4321
1234554321*/