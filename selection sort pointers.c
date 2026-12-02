
#include <stdio.h>
int main()
{
    int a[100], n, i, j, temp, *p, min;
    p=a;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", p+i);
    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
        {
            if(*(p + j) < *(p + min))
            {
                min = j;
            }
        }
        temp = *(p + i);
        *(p + i) = *(p + min);
        *(p + min) = temp;
    }
    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}
