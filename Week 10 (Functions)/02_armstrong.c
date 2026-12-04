#include <stdio.h>

int isArmstrong(int n) {
    int t, d, s = 0;

    t = n;

    while(t !=0) {
        d = t % 10;
        s = s + d * d * d;

        t = t / 10;
    }

    if(s == n)
        return 1;
    else
        return 0;
}

int main() {
    int n;

    printf("enter num ");
    scanf("%d", &n);

    if(isArmstrong(n))
        printf("armstrong\n");
    else
        printf("not armstrong\n");

    return 0;
}
