#include <stdio.h>

int search(int a[], int low, int high, int key) {
    int mid;

    if(low > high)
        return -1;

    mid = (low + high) / 2;

    if(a[mid]== key)
        return mid;

    if(a[mid] < key)
        return search(a, mid + 1, high, key);

    return search(a, low, mid - 1, key);
}

int main() {
    int a[50], n, i, key, p;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter sorted elements ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("enter key ");
    scanf("%d", &key);

    p = search(a, 0, n - 1, key);

    if(p== -1)
        printf("not found\n");
    else
        printf("found at %d\n", p + 1);

    return 0;
}
