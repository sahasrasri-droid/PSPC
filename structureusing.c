#include <stdio.h>

struct student
{

    char nm[30];
    int rno;
    char gd;
    int marks[3];
    float mean;

};

int main()
{

    struct student rec;
    int i, total = 0;

    printf("enter student name ");
    scanf("%s", rec.nm);

    printf("enter roll no ");
    scanf("%d", &rec.rno);

    printf("enter gender ");
    scanf(" %c", &rec.gd);

    printf("enter values ");
    for(i =  0; i < 3; i++)
    {

        scanf("%d", &rec.marks[i]);
        total = total + rec.marks[i];

    }

    rec.mean = total / 3.0;

    printf("name = %s\n", rec.nm);
    printf("roll = %d\n", rec.rno);
    printf("gender = %c\n", rec.gd);
    printf("marks = %d %d %d\n", rec.marks[0], rec.marks[1], rec.marks[2]);
    printf("average = %.2f\n", rec.mean);

    return 0;

}
