#include <stdio.h>

int isPerfect(int n) {
    int i, s = 0;

    for(i = 1; i < n; i++) {
        if(n % i == 0)
            s = s + i;
    }

    if(s ==n && n > 0)

        return 1;

    return 0;
}

int main() {
    int n;

    printf("enter num ");
    scanf("%d", &n);

    if(isPerfect(n))
        printf("perfect\n");
    else
        printf("not perfect\n");

    return 0;
}
