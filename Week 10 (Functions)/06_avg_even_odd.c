#include <stdio.h>

void average(int a[], int n) {
    int i, ec = 0, oc = 0;
    float es = 0, os = 0;

    for(i  = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            es = es + a[i];
            ec++;
        }
        else {
            os = os + a[i];
            oc++;
        }
    }

    if(ec > 0)
        printf("even avg = %.2f\n", es / ec);
    else
        printf("no even num\n");

    if(oc > 0)

        printf("odd avg = %.2f\n", os / oc);
    else
        printf("no odd num\n");
}

int main() {
    int a[50], n, i;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter elements ");
    for(i  =  0; i <n; i++)
        scanf("%d", &a[i]);

    average(a, n);

    return 0;
}
