#include <stdio.h>
int main()
{
    int a = 12;
    int b = 2;
    int c = 3;
    int d = 4;

    int hasil1, hasil2,hasil3,hasil4, hasil5, hasil6;
    
    hasil1 = a % b;
    hasil2 = a - c;
    hasil3 = a + b;
    hasil4 = a / d;
    hasil5 = a / d * d + a % d;
    hasil6 = a % d / d * a - c;

    printf("hasil no 1 adalah %d\n", hasil1);
    printf("hasil no 2 adalah %d\n", hasil2);
    printf("hasil no 2 adalah %d\n", hasil3);
    printf("hasil no 2 adalah %d\n", hasil4);
    printf("hasil no 2 adalah %d\n", hasil5);
    printf("hasil no 2 adalah %d\n", hasil6);

    return 0;
}
