#include <stdio.h>

int main()
{
    int bil1, bil2, hasil;

    printf("\t===== OPERASI PENBAGIAN =====\n");

    printf("masukan angka ke- 1 : ");
    scanf("%d", &bil1);

    printf("masukan angka ke- 2 : ");
    scanf("%d", &bil2);

    if (bil2 == 0)
    {
        printf("Pembagi tidak boleh bernilai 0");
    }else{
        hasil = bil1 * bil2;
        printf("hasil bagi %d dengan %d adalah %d", bil1, bil2, hasil);
    }
    return 0;
}
