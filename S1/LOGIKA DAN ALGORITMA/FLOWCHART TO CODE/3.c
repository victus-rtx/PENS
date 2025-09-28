#include <stdio.h>
int main()
{
    int angka1;
    int angka2;
    int angka3;

    printf("masukan angka pertama : ");
    scanf("%d", &angka1);

    printf("masukan angka kedua : ");
    scanf("%d", &angka2);

    printf("masukan angka ketiga : ");
    scanf("%d", &angka3);

    if (angka1 >= angka2 && angka3 >= angka2)
    {
        printf("%d %d %d", angka2, angka3, angka1);
    }
    else if (angka2 >= angka1 && angka3 >= angka1)
    {
        printf("%d %d %d", angka1, angka3, angka2);
    }
    else
    {
        printf("%d %d %d", angka3, angka2, angka1);
    }
    return 0;
}
