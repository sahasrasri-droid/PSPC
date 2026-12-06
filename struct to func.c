#include <stdio.h>

struct student
{

    int rno;
    char nm[30];
    float mean;

};

void valueOnly(struct student rec);

void pointerOnly(struct student *rec);

int main()
{

    struct student rec;

    printf("enter roll no ");
    scanf("%d", &rec.rno);

    printf("enter student name ");
    scanf("%s", rec.nm);

    printf("enter n ");
    scanf("%f", &rec.mean);

    valueOnly(rec);
    printf("after value = %d %.2f\n", rec.rno, rec.mean);

    pointerOnly(&rec);
    printf("after addr = %d %.2f\n", rec.rno, rec.mean);

    return 0;

}

void valueOnly(struct student rec)
{

    rec.rno = 999;
    rec.mean = 99.0;

    printf("inside value = %d %.2f\n", rec.rno, rec.mean);

}

void pointerOnly(struct student *rec)
{

    rec->rno = 999;
    rec->mean = 99.0;

    printf("inside addr = %d %.2f\n", rec->rno, rec->mean);

}
