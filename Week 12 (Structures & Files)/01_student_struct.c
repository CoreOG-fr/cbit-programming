#include <stdio.h>

struct student
{

        char nm[30];
        int rollno;
        char gd;
        int mark[3];
        float aver;
};

int main()
{

        struct student stud;
        int i, tot = 0;

        printf("type name ");
        scanf("%s", stud.nm);

        printf("type roll ");
        scanf("%d", &stud.rollno);

        printf("type gender ");
        scanf(" %c", &stud.gd);

        printf("type elements ");
        for(i = 0; i <3; i++)
        {

                scanf("%d", &stud.mark[i]);
                tot = tot + stud.mark[i];
        }

        stud.aver = tot / 3.0;

        printf("name = %s\n", stud.nm);
        printf("roll = %d\n", stud.rollno);
        printf("gender = %c\n", stud.gd);
        printf("marks = %d %d %d\n", stud.mark[0], stud.mark[1], stud.mark[2]);
        printf("average = %.2f\n", stud.aver);

        return 0;
}
