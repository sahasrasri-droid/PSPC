#include <stdio.h>

struct rec
{

    char ch;
    int num;
    float fl;

};

union urec
{

    char ch;
    int num;
    float fl;

};

int main()
{

    struct rec rec;
    union urec uni;

    printf("size of struct = %d\n", (int)sizeof(rec));
    printf("size of union = %d\n", (int)sizeof(uni));

    uni.num = 10;
    printf("n = %d\n", uni.num);

    uni.fl = 3.5;
    printf("f = %.2f\n", uni.fl);
    printf("n after f = %d\n", uni.num);

    rec.num = 10;
    rec.fl = 3.5;
    printf("struct n = %d f = %.2f\n", rec.num, rec.fl);

    return 0;

}
