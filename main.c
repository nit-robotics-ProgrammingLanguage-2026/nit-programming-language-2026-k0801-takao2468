#include <stdio.h>

int main(void)
{
    int a, b, c;
    int *p, *q, *r;

    p = &a;
    q = &b;
    r = &c;

    scanf("%d", p);   // &a の代わりに p を使う

    *q = 5;           // b = 5

    *r = *p + *q;     // c = a + b

    printf("%d,%d,%d", a, b, c);

    return 0;
}