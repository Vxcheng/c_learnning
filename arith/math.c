#include <stdio.h>
#include <math.h>

void main()
{
    /* code */
    printf("demo1\n");
    printf("count_prime_number=%d\n", count_prime_number(100));
    return;
}

// 素数：只能被1和自身整除，统计个数，0和1除外
int count_prime_number(int num)
{
    if (num <= 1)
    {
        return 0;
    }
    int count = 0;

    for (int i = 2; i < num; i++)
    {
        if (is_prime(i) ==1)
        {
            count++;
        }
    }
    return count;
}

int is_prime(int num)
{
    for (int i = 2; i<num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
