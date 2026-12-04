#include <stdio.h>

void sortPtr(int *p, int n) {
    int i, j, min, t;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (*(p + j) < *(p + min))
                min = j;
        }

        if (min != i) {
            t = *(p + i);
            *(p + i) = *(p + min);

            *(p + min) = t;
        }
    }
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sortPtr(a, n);

    printf("sorted ");
    for (i = 0; i < n; i++)
        printf("%d ", *(a + i));
    printf("\n");

    return 0;
}
