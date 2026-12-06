#include <stdio.h>

struct date
{

    int d;
    int m;
    int yy;

};

struct student
{

    char nm[30];
    int rno;
    float mean;
    struct date dob;

};

int main()
{

    struct student rec;

    printf("enter student name ");
    scanf("%s", rec.nm);

    printf("enter roll no ");
    scanf("%d", &rec.rno);

    printf("enter n ");
    scanf("%f", &rec.mean);

    printf("enter n ");
    scanf("%d %d %d", &rec.dob.d, &rec.dob.m, &rec.dob.yy);

    printf("name = %s\n", rec.nm);
    printf("roll = %d\n", rec.rno);
    printf("average = %.2f\n", rec.mean);
    printf("dob = %d-%d-%d\n", rec.dob.d, rec.dob.m, rec.dob.yy);

    return 0;

}
