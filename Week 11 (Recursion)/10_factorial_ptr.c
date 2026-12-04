#include <stdio.h>

void factPtr(int *n, long *f) {
    int i;

    *f = 1;

    for(i = 1; i <= *n; i++)
        *f = *f * i;
}


int main()
{
    int n;
    long f;

    printf("enter num ");
    scanf("%d", &n);

    factPtr(&n, &f);

    printf("fact = %ld\n", f);

    return 0;
}
