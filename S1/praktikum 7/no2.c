#include <stdio.h>
int main(int argc, char const *argv[])
{
    int validOperator = 1;
    char operator;
    float angka1;
    float angka2;
    float result;

    printf("Masukkan 2 buah bilangan & sebuah operator\n");

    printf("dengan format : number1 operator number2 : ");
    scanf("%F %c %f", &angka1, &operator, &angka2);

    switch (operator)
    {
    case '*':
        result = angka1 * angka2;
        break;
    case '/':
        result = angka1 / angka2;
        break;
    case '+':
        result = angka1 + angka2;
        break;
    case '-':
        result = angka1 - angka2;
        break;
    default:
        validOperator = 0;
        break;
    }

    if(validOperator)
        printf("%.2f %c %.2f is %.2f", angka1, operator, angka2,result);
    else
        printf("Invalid operator!\n");
}
