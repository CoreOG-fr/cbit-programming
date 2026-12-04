#include <stdio.h>

int reverse(int n) {
    int r = 0, d;

    while(n > 0) {
        d = n % 10;
        r = r * 10 + d;

        n = n / 10;
    }

    return r;
}

int main() {
    int n;

    printf("enter num ");
    scanf("%d", &n);

    printf("reverse = %d\n", reverse(n));

    return 0;
}
