#include <stdio.h>
#include <math.h>


// 一个正整数的阶乘（英语：factorial）是所有小于及等于该数的正整数的积，并且 0 的阶乘为 1。自然数 n 的阶乘写作 n!。

void main(){

    // 阶乘
    printf("Factorial of num: %d\n",multiplyNumbers(4));

    // 二进制转与十进制相互转换。
 
    printf("二进制数 转换为十进制为 %d\n", 10111, convertBinaryToDecimal(10111));
    // printf("十进制数 10 转换为二进制位 %lld", convertDecimalToBinary(10));
    convertDecimalToBinary(10);

}
 int multiplyNumbers(int n);

 int multiplyNumbers(int n) {
    if (n>=1)
        return n * multiplyNumbers(n - 1);
    else
        return 1;
}

// 二进制转与十进制相互转换。
int convertBinaryToDecimal(long long x);

int convertBinaryToDecimal(long long x){
    int decimalNumber = 0, i = 0, remainder;
    while (x!=0){
        remainder = x % 10;
        x /= 10;
        decimalNumber += remainder *2^i;
        ++i;
    }
    return decimalNumber;
}

long long convertDecimalToBinary(int n);
long long convertDecimalToBinary(int n){
    long long binaryNumber = 0;
    int remainder, i , step = 1;
    while (n != 0)
    {
        remainder = n % 2;
        n /= 2;
        binaryNumber += remainder * i;
        // printf("Step %d: n = %d, remainder = %d, binaryNumber = %lld\n", step++, n, remainder, binaryNumber);
        i *= 10;
    }
    

    return binaryNumber;
}
