#include <stdio.h>

int gcd(int a, int b) {
    if(b==0)
        return a;

    return gcd(b, a % b);
}

int main() {
    int a, b;

    printf("enter 2 num ");
    scanf("%d %d", &a, &b);

    printf("gcd = %d\n", gcd(a, b));

    return 0;
}
