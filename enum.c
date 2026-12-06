#include <stdio.h>

enum week { MON = 1, TUE, WED, THU, FRI, SAT, SUN };

enum level { low = 40, normal = 60, high = 100 };

int main()
{

    char *days[] = {"", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int d;

    printf("enter n ");
    scanf("%d", &d);

    if(d >= MON && d <=SUN)
        printf("day = %s\n", days[d]);
    else
        printf("wrong day\n");

    printf("low = %d\n", low);
    printf("normal = %d\n", normal);
    printf("high = %d\n", high);

    return 0;

}
