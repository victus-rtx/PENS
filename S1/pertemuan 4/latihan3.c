#include <stdio.h>
int main()
{
    float diskon = 0.05;
    int jumlahUang;

    printf("\t=== HITUNG DISKON ===\n");
    printf("masukan total belanja anda : ");
    scanf("%d", &jumlahUang);

    int totalDiskon = jumlahUang * diskon;
    int totalBelanja = jumlahUang - totalDiskon;

    if (jumlahUang >= 100000)
    {
        printf("total yang harus dibayar adalah Rp. %d", totalBelanja);
    }else{
        printf("total yang harus dibayar adalah Rp. %d", jumlahUang);
    }
    
    return 0;
}
