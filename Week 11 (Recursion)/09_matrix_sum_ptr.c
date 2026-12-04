#include <stdio.h>

int sumMat(int *p, int r, int c) {
    int i, j, s = 0;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j<c; j++)
            s = s + *(p + i * c + j);
    }

    return s;
}


int main()
{
    int a[100], r, c, i, j;

    printf("enter rows cols ");
    scanf("%d %d", &r, &c);

    printf("enter elements ");
    for(i = 0; i<r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i * c + j]);

    printf("sum = %d\n", sumMat(a, r, c));

    return 0;
}
