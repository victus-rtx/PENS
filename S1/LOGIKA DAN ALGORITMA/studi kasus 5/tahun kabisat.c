#include <stdio.h>
int main()
{
    int tahun;

    printf("masukan tahun (antara 1900 - 2020): ");
    scanf(" %d", &tahun);

    while (tahun < 1900 || tahun > 2020)
    {
        printf("tahun yang anda masukan salah!\n");
        printf("silahkan masukan tahun lagi (antara 1900 - 2020) : ");
        scanf(" %d", &tahun);
    }
    
    if (tahun % 4 == 0)
    {
        printf("tahun %d merupakan tahun kabisat", tahun);
    }else
    {
        printf("tahun %d bukan tahun kabisat",tahun);
    }

    return 0;
}

// jadi di program ini ada 2 perkondisian, dimana kalau user salah input maka akan disuruh input ulang
// kalau benar maka akan dicek apakah tahun yang di inputkan user tahun kabisat atau tidak
