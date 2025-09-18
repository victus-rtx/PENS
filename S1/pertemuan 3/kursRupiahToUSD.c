#include <stdio.h>

int main()
{
    int kursRupiah = 11090;
    int dolar;
    int hasil;

    printf("Masukan nilai dolar : ");
    scanf("%d", &dolar);

    hasil = dolar * kursRupiah;

    // printf("uang anda sebesar Rp.%d ", hasilx);
    printf("uang anda sebesar Rp.%d ", dolar * kursRupiah);

    return 0;
}
