#include <stdio.h>

struct student
{

    int rno;
    char nm[30];
    char dept[20];
    int marks[3];
    float mean;

};

int main()
{

    struct student rec[50];
    int num, i, j, total, topper = 0;

    printf("enter len ");
    scanf("%d", &num);

    for(i  =  0; i <num; i++)
    {

        printf("enter roll no ");
        scanf("%d", &rec[i].rno);

        printf("enter student name ");
        scanf("%s", rec[i].nm);

        printf("enter branch name ");
        scanf("%s", rec[i].dept);

        printf("enter values ");
        total = 0;
        for(j  =  0; j< 3; j++)
        {

            scanf("%d", &rec[i].marks[j]);
            total = total + rec[i].marks[j];

        }

        rec[i].mean = total / 3.0;

        if(rec[i].mean > rec[topper].mean)
            topper = i;

    }

    printf("all records\n");
    for(i  = 0; i< num; i++)
        printf("%d %s %s %.2f\n", rec[i].rno, rec[i].nm, rec[i].dept, rec[i].mean);

    printf("topper = %s\n", rec[topper].nm);
    printf("topper avg = %.2f\n", rec[topper].mean);

    return 0;

}
