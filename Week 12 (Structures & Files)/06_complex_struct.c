#include <stdio.h>

struct comp
{

        float rl;
        float ig;
};

struct comp addTwo(struct comp aa1, struct comp aa2)
{

        struct comp aa3;

        aa3.rl = aa1.rl + aa2.rl;
        aa3.ig = aa1.ig + aa2.ig;

        return aa3;
}

int main()
{

        struct comp aa1, aa2, aa3;

        printf("type 2 nums ");
        scanf("%f %f", &aa1.rl, &aa1.ig);

        printf("type 2 nums ");
        scanf("%f %f", &aa2.rl, &aa2.ig);

        aa3 = addTwo(aa1, aa2);

        printf("sum = %.2f + %.2fi\n", aa3.rl, aa3.ig);

        return 0;
}
