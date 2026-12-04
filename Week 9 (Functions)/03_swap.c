#include <stdio.h>

void swap(int *a, int *b) {
    int t;

    t = *a;
    *a = *b;

    *b = t;
}

int main() {
    int a, b;

    printf("enter 2 num ");
    scanf("%d %d", &a, &b);

    printf("before %d %d\n", a, b);

    swap(&a, &b);

    printf("after %d %d\n", a, b);

    return 0;
}
