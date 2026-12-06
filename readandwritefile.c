#include <stdio.h>

struct student
{

    int rno;
    char nm[30];
    float mean;

};

int main()
{

    struct student rec;
    FILE *fp;
    int num, i;

    printf("enter len ");
    scanf("%d", &num);

    fp = fopen("student.txt", "w");

    for(i  =  0; i < num; i++)
    {

        printf("enter roll no ");
        scanf("%d", &rec.rno);

        printf("enter student name ");
        scanf("%s", rec.nm);

        printf("enter n ");
        scanf("%f", &rec.mean);

        fprintf(fp, "%d %s %.2f\n", rec.rno, rec.nm, rec.mean);

    }

    fclose(fp);

    fp = fopen("student.txt", "r");

    printf("records\n");
    while(fscanf(fp, "%d %s %f", &rec.rno, rec.nm, &rec.mean) == 3)
        printf("%d %s %.2f\n", rec.rno, rec.nm, rec.mean);

    fclose(fp);

    return 0;

}
