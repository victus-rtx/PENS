#include <stdio.h>
int main()
{
    int angka;

    printf("masukan angka : ");
    scanf("%d", &angka);

    if (angka % 2 == 0)
    {
        printf("bilangan yang diinputkan adalah %d, bilangan tersebut adalah bilangan genap", angka);
    }else{
        printf("bilangan yang di inputkan adalah %d, bilangan tersebut adalah bilangan ganjl", angka);
    }
    
    return 0;
}
