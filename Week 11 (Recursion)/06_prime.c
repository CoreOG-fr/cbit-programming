#include <stdio.h>

int isPrime(int n, int i) {
    if(n <= 1)
        return 0;

    if(i == n)
        return 1;

    if(n % i == 0)

        return 0;

    return isPrime(n, i + 1);
}

int main() {
    int n;

    printf("enter num ");
    scanf("%d", &n);

    if(isPrime(n, 2))
        printf("prime\n");
    else
        printf("not prime\n");

    return 0;
}
