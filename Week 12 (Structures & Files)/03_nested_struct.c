#include <stdio.h>

struct date
{

        int dy;
        int mo;
        int yr;
};

struct student
{

        char nm[30];
        int rollno;
        float aver;
        struct date dob;
};

int main()
{

        struct student stud;

        printf("type name ");
        scanf("%s", stud.nm);

        printf("type roll ");
        scanf("%d", &stud.rollno);

        printf("type num ");
        scanf("%f", &stud.aver);

        printf("type num ");
        scanf("%d %d %d", &stud.dob.dy, &stud.dob.mo, &stud.dob.yr);

        printf("name = %s\n", stud.nm);
        printf("roll = %d\n", stud.rollno);
        printf("average = %.2f\n", stud.aver);
        printf("dob = %d-%d-%d\n", stud.dob.dy, stud.dob.mo, stud.dob.yr);

        return 0;
}
