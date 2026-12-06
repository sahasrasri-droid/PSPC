#include <stdio.h>

struct emp
{

    int emp;
    char nm[30];
    float pay;

};

int main()
{

    struct emp rec;
    struct emp *pos;

    pos = &rec;

    printf("enter n ");
    scanf("%d", &pos->emp);

    printf("enter student name ");
    scanf("%s", pos->nm);

    printf("enter n ");
    scanf("%f", &pos->pay);

    printf("id = %d\n", pos->emp);
    printf("name = %s\n", pos->nm);
    printf("salary = %.2f\n", pos->pay);

    return 0;

}
