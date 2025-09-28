#include <stdio.h>
int main(int argc, char const *argv[])
{
    float c,k;

    printf("input celcius : ");
    scanf(" %f", &c);

    k = c + 273.15;

    printf("celcius = %.2f to kelvin = %.2f",c,k);
    return 0;
}
