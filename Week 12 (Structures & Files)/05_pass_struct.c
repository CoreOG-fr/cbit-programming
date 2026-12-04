#include <stdio.h>

struct student
{

        int rollno;
        char nm[30];
        float aver;
};

void byRefFn(struct student *stud);

void byValFn(struct student stud)
{

        stud.rollno = 999;
        stud.aver = 99.0;

        printf("inside value = %d %.2f\n", stud.rollno, stud.aver);
}

int main()
{

        struct student stud;

        printf("type roll ");
        scanf("%d", &stud.rollno);

        printf("type name ");
        scanf("%s", stud.nm);

        printf("type num ");
        scanf("%f", &stud.aver);

        byValFn(stud);
        printf("after value = %d %.2f\n", stud.rollno, stud.aver);

        byRefFn(&stud);
        printf("after addr = %d %.2f\n", stud.rollno, stud.aver);

        return 0;
}

void byRefFn(struct student *stud)
{

        stud->rollno = 999;
        stud->aver = 99.0;

        printf("inside addr = %d %.2f\n", stud->rollno, stud->aver);
}
