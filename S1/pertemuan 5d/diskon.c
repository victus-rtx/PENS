#include <stdio.h>
int main()
{
    int totalPembelian, diskon;

    printf("masukan total belanja : ");
    scanf("%d", &totalPembelian);

    if (totalPembelian >= 100000)
    {
        diskon = totalPembelian * 0.05;
        printf("total pembelian anda adalah Rp. %d", totalPembelian - diskon);
    }else{
        printf("total pembelian anda adalah Rp. %d", totalPembelian);
    }
    
    return 0;
}
