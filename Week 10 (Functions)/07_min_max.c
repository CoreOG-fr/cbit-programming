#include <stdio.h>

void minMax(int a[], int n, int *min, int *max) {
    int i;

    *min = a[0];
    *max = a[0];

    for(i  =  1; i <n; i++) {
        if(a[i] < *min)
            *min = a[i];

        if(a[i]> *max)
            *max = a[i];
    }
}

int main() {
    int a[50], n, i, min, max;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  =  0; i < n; i++)
        scanf("%d", &a[i]);

    minMax(a, n, &min, &max);

    printf("min = %d\n", min);
    printf("max = %d\n", max);

    return 0;
}
