#include <stdio.h>

int main()
{
    int a[100], i, n, key, *p;
    p = a;
    printf("Enter no. of array values\n");
    scanf("%d", &n );

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
     scanf("%d", p + i);
    printf("Enter key element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++)
    {
        if(*(p + i) == key)
        {
            printf("Element found at %d location", i+1 );
            break;
        }
    }

    if(i>=n)
        printf("Element not found");

    return 0;
}
