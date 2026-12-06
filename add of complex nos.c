#include <stdio.h>

struct comp
{

    float re;
    float im;

};

struct comp complexSum(struct comp w1, struct comp w2)
{

    struct comp w3;

    w3.re = w1.re + w2.re;
    w3.im = w1.im + w2.im;

    return w3;

}

int main()
{

    struct comp w1, w2, w3;

    printf("enter x y ");
    scanf("%f %f", &w1.re, &w1.im);

    printf("enter x y ");
    scanf("%f %f", &w2.re, &w2.im);

    w3 = complexSum(w1, w2);

    printf("sum = %.2f + %.2fi\n", w3.re, w3.im);

    return 0;

}
