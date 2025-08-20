#include "test.h"
#include <stdio.h>

void main()
{
    demo1();
    demo2();
}

void demo1()
{
    int i = 10, j = 20;
    if (i LAG j)
        printf("%d 大于 %d \n", i, j);
    else if (i EQ j)
        printf("%d 等于 %d \n", i, j);
    else if (i SMA j)
        printf("%d 小于 %d \n", i, j);
    else
        printf("没有值。\n");
}

int demo2()
{
    int a, b;
    a = 077;
    b = a & 3;
    printf("a & b(decimal) 为 %d \n", b);
    b &= 7;
    printf("a & b(decimal) 为 %d \n", b);
    return 0;
}