#include <stdio.h>
int main(int argc, char const *argv[])
{
    int f;
    int c;

    printf("input celcius : ");
    scanf(" %d", &c);

    f = (c * 9/5) + 32;

    printf("celcius = %d to farenheit = %d", c,f);
    return 0;
}
