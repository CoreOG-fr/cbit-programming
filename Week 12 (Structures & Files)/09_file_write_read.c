#include <stdio.h>

int main()
{

        FILE *fil;
        int ch;

        fil = fopen("sample.txt", "w");

        fprintf(fil, "hello world\n");
        fputs("this is line two\n", fil);
        fputs("bye\n", fil);

        fclose(fil);

        fil = fopen("sample.txt", "r");

        while ((ch = getc(fil))!= EOF)
                putchar(ch);

        fclose(fil);

        return 0;
}
