#include <stdio.h>
int main(int argc, char const *argv[])
{
    int angkaPertama;
    int angkaKedua;
    int pilih;

    printf("masukan angka Pertama : ");
    scanf("%d", &angkaPertama);

    printf("masukan angka kedua : ");
    scanf("%d", &angkaKedua);

    printf("\t===== Menu Matematika =====\n");
    printf("1. Penjumlahan\n2. Pengurangan\n3. Pembagian\n4. Perkalian");

    printf("Masukan pilihan anda : ");
    scanf("%d", &pilih);

    if (pilih == 1)
    {
        printf("Hasil operasi tersebbut = %d",angkaPertama + angkaKedua);
    }
    else if (pilih == 2)
    {
        printf("Hasil operasi tersebbut = %d",angkaPertama - angkaKedua);    }
    else if(pilih == 3)
    {
        printf("Hasil operasi tersebbut = %d",angkaPertama / angkaKedua);
    }
    else if (pilih == 4)
    {
        printf("Hasil operasi tersebut = %d",angkaPertama * angkaKedua);
    }
    else
    {
        printf("Pilihan anda tidak valid");
    }
    return 0;
}
