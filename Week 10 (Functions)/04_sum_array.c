#include <stdio.h>

int sum(int a[], int n) {
    int i, s = 0;

    for(i  =  0; i< n; i++)
        s = s + a[i];

    return s;
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  =  0; i < n; i++)
        scanf("%d", &a[i]);

    printf("sum = %d\n", sum(a, n));

    return 0;
}
