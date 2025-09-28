#include <stdio.h>
int main(int argc, char const *argv[])
{
    int c,f;

    printf("input farenheit : ");
    scanf(" %d", &f);

    c = (f - 32) * 5/9;

    printf("farenheit = %d to celcius = %d",f,c);
    return 0;
}
