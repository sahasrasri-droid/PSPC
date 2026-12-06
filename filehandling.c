#include <stdio.h>

int main()
{

    FILE *fp;
    int ch;
    long pos;

    fp = fopen("sample.txt", "w");
    fputs("abcdefghij", fp);
    fclose(fp);

    fp = fopen("sample.txt", "r");

    fseek(fp, 5, SEEK_SET);
    pos = ftell(fp);
    printf("pos after seek = %ld\n", pos);

    fseek(fp, 3, SEEK_SET);
    ch = getc(fp);
    printf("char at 3 = %c\n", ch);

    fseek(fp, 0, SEEK_END);
    pos = ftell(fp);
    printf("file size = %ld\n", pos);

    rewind(fp);
    printf("after rewind = %ld\n", ftell(fp));

    rewind(fp);
    while((ch = getc(fp)) !=EOF)
        putchar(ch);

    printf("\n");
    fclose(fp);

    return 0;

}
