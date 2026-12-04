#include <stdio.h>

struct student
{

        int rollno;
        char nm[30];
        char dept[20];
        int mark[3];
        float aver;
};

int main()
{

        struct student stud[50];
        int len, i, j, tot, best = 0;

        printf("type size ");
        scanf("%d", &len);

        for(i =  0; i< len; i++)
        {

                printf("type roll ");
                scanf("%d", &stud[i].rollno);

                printf("type name ");
                scanf("%s", stud[i].nm);

                printf("type branch ");
                scanf("%s", stud[i].dept);

                printf("type elements ");
                tot = 0;
                for(j  =  0; j< 3; j++)
                {

                        scanf("%d", &stud[i].mark[j]);
                        tot = tot + stud[i].mark[j];
                }

                stud[i].aver = tot / 3.0;

                if(stud[i].aver> stud[best].aver)
                        best = i;
        }

        printf("all records\n");
        for(i = 0; i <len; i++)
                printf("%d %s %s %.2f\n", stud[i].rollno, stud[i].nm, stud[i].dept, stud[i].aver);

        printf("topper = %s\n", stud[best].nm);
        printf("topper avg = %.2f\n", stud[best].aver);

        return 0;
}
