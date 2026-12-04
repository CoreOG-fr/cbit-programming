#include <stdio.h>

void sort(int a[], int n) {
    int i, j, t;

    for(i  = 0; i <n - 1; i++) {
        for(j  =  0; j < n - i - 1; j++) {
            if(a[j]> a[j + 1]) {
                t = a[j];
                a[j] = a[j+1];

                a[j + 1] = t;
            }
        }
    }
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i =  0; i< n; i++)
        scanf("%d", &a[i]);

    sort(a, n);

    printf("sorted ");
    for(i  = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}
