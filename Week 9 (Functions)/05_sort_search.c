#include <stdio.h>

void sort(int a[], int n) {
    int i, j, min, t;

    for(i  =  0; i < n - 1; i++) {
        min = i;

        for(j  =  i + 1; j < n; j++) {
            if(a[j] < a[min])
                min = j;
        }

        if(min != i) {
            t = a[i];
            a[i] = a[min];

            a[min] = t;
        }
    }
}

int search(int a[], int n, int key) {
    int low = 0, high = n - 1, mid;

    while(low <= high) {
        mid = (low + high) / 2;

        if(a[mid] == key)
            return mid;
        else if(a[mid] <key)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}

int main() {
    int a[50], n, i, key, p;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  =  0; i < n; i++)
        scanf("%d", &a[i]);

    sort(a, n);

    printf("sorted ");
    for(i  =  0; i< n; i++)
        printf("%d ", a[i]);
    printf("\n");

    printf("enter key ");
    scanf("%d", &key);

    p = search(a, n, key);

    if(p ==-1)
        printf("not found\n");
    else
        printf("found at %d\n", p + 1);

    return 0;
}
