#include <stdio.h>
int main()
{
    int suhu, farenheit;

    printf("Masukan suhu : ");
    scanf("%d", &suhu);

    farenheit = (suhu * 1.8) + 32;

    printf("%d C sama dengan %d F", suhu, farenheit);

    return 0;
}
