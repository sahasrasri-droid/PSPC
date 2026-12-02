#include <stdio.h>

int main()
{

    FILE *fp, *fq;
    int ch;
    int c = 0, wcnt = 0, lcnt = 0;

    fp = fopen("source.txt", "w");
    fputs("c programming\n", fp);
    fputs("file copy demo\n", fp);
    fclose(fp);

    fp = fopen("source.txt", "r");
    fq = fopen("copy.txt", "w");

    while((ch = getc(fp)) != EOF)
    {

        putc(ch, fq);

        c++;

        if(ch== '\n')
            lcnt++;

        if(ch== ' ' || ch == '\n')
            wcnt++;

    }

    fclose(fp);
    fclose(fq);

    printf("chars = %d\n", c);
    printf("words = %d\n", wcnt);
    printf("lines = %d\n", lcnt);

    return 0;

}
