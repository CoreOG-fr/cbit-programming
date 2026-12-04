#include <stdio.h>

int findMin(int a[], int n) {
    int i, min;

    min = a[0];

    for(i  =  1; i <n; i++) {
        if(a[i] < min)
            min = a[i];
    }

    return min;
}

int findMax(int a[], int n) {
    int i, max;

    max = a[0];

    for(i  =  1; i < n; i++) {
        if(a[i] >max)

            max = a[i];
    }

    return max;
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  = 0; i <n; i++)
        scanf("%d", &a[i]);

    printf("min = %d\n", findMin(a, n));
    printf("max = %d\n", findMax(a, n));

    return 0;
}
