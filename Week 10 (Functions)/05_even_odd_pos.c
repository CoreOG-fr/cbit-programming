#include <stdio.h>

void separate(int a[], int n) {
    int e[50], o[50];
    int i, ec = 0, oc = 0;

    for(i  =  0; i < n; i++) {
        if((i + 1) % 2==0) {
            e[ec] = a[i];
            ec++;
        }
        else {
            o[oc] = a[i];
            oc++;
        }
    }

    printf("even pos ");
    for(i  =  0; i < ec; i++)
        printf("%d ", e[i]);

    printf("\nodd pos ");
    for(i  =  0; i < oc; i++)
        printf("%d ", o[i]);

    printf("\n");
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  =  0; i< n; i++)
        scanf("%d", &a[i]);

    separate(a, n);

    return 0;
}
