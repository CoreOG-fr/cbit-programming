#include <stdio.h>

struct emp
{

        int emp;
        char nm[30];
        float pay;
};

int main()
{

        struct emp stud;
        struct emp *ps;

        ps = &stud;

        printf("type num ");
        scanf("%d", &ps->emp);

        printf("type name ");
        scanf("%s", ps->nm);

        printf("type num ");
        scanf("%f", &ps->pay);

        printf("id = %d\n", ps->emp);
        printf("name = %s\n", ps->nm);
        printf("salary = %.2f\n", ps->pay);

        return 0;
}
