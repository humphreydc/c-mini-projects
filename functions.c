#include <stdio.h>

int sum(int x, int y) {
    return x + y;
}

int main(void) {
    int x, y;

    printf("Enter a number: ");
    scanf("%d", &x);
    printf("Enter a number: ");
    scanf("%d", &y);

    printf("%d\n", sum(x, y));
    return 0;
}

