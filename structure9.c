#include <stdio.h>

int main()
{

    FILE *fp;
    int ch;

    fp = fopen("sample.txt", "w");

    fprintf(fp, "hello world\n");
    fputs("this is line two\n", fp);
    fputs("bye\n", fp);

    fclose(fp);

    fp = fopen("sample.txt", "r");

    while((ch = getc(fp))!= EOF)
        putchar(ch);

    fclose(fp);

    return 0;

}
