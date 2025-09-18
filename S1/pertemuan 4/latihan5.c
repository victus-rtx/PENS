#include <stdio.h>
int main()
{
    int tahun;
    printf("\t=== MENENTUKAN TAHUN KABISAT ===\n");

    printf("masukan tahun : ");
    scanf("%d", &tahun);

    if (tahun % 4 == 0 || tahun % 400 == 0)
    {
        printf("tahun %d adalah tahun kabisat", tahun);
    }else{
        printf("bukan tahun kabisat");
    }
    
    return 0;
}
