#include <stdio.h>
int main(int argc, char const *argv[])
{
    float pi = 3.14;
    int radius;
    float luas, keliling;

    printf("masukan radius lingkaran : ");
    scanf(" %d", &radius);

    keliling = 2 * pi * radius;
    luas = pi * radius * radius;

    printf("keliling = %.2f\n", keliling);
    printf("luas = %.2f", luas);
    return 0;
}
