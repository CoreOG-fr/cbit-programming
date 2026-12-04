#include <stdio.h>

int search(int a[], int n, int key, int i) {
    if (i == n)
        return -1;

    if (a[i]== key)
        return i;

    return search(a, n, key, i + 1);
}

int main() {
    int a[50], n, i, key, p;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("enter key ");
    scanf("%d", &key);

    p = search(a, n, key, 0);

    if (p ==-1)
        printf("not found\n");
    else
        printf("found at %d\n", p + 1);

    return 0;
}
