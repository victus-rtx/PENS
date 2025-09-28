#include <stdio.h>
int main(int argc, char const *argv[])
{
    float k,c;

    printf("input kelvin : ");
    scanf(" %f", &k);

    c = k - 273.15;

    printf("kelvin = %.2f to celcius = %.2f",k,c);
    return 0;
}
