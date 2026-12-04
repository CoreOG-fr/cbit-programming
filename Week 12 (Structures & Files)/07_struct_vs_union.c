#include <stdio.h>

struct stud
{

        char ch;
        int len;
        float fl;
};

union urec
{

        char ch;
        int len;
        float fl;
};

int main()
{

        struct stud stud;
        union urec un;

        printf("size of struct = %d\n", (int)sizeof(stud));
        printf("size of union = %d\n", (int)sizeof(un));

        un.len = 10;
        printf("n = %d\n", un.len);

        un.fl = 3.5;
        printf("f = %.2f\n", un.fl);
        printf("n after f = %d\n", un.len);

        stud.len = 10;
        stud.fl = 3.5;
        printf("struct n = %d f = %.2f\n", stud.len, stud.fl);

        return 0;
}
