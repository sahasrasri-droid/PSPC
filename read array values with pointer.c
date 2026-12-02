#include <stdio.h>

int main()
{
    int a[10], i, *p;
    p = a;
    printf("Enter elements:\n");
    for(i = 0; i < 10; i++)
    {
        scanf("%d", p + i);
    }
    printf("Array elements are:\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t ", *(p + i));
    }

    return 0;
}
