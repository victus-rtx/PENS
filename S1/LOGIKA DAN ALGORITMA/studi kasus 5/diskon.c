#include <stdio.h>
int main(int argc, char const *argv[])
{
    int cpu, ram, modherboard, total, harga;

    printf("masukan harga cpu : ");
    scanf(" %d", &cpu);

    printf("masukan harga ram : ");
    scanf(" %d", &ram);

    printf("masukan harga modherboard : ");
    scanf(" %d", &modherboard);

    harga = cpu + ram + modherboard;

    if (harga > 1500000)
    {
        total = harga - (harga * 0.1);
        printf("anda mendapat diskon sebesar 10%, total yang harus di bayar = Rp. %d", total);
    }else
    {
        total = harga;
        printf("total yang harus dibayar = Rp. %d", total);
    }
    
    
    return 0;
}
