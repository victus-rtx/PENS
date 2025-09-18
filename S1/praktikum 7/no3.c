#include <stdio.h>
int main()
{
    int opsi;
    int sisi;
    int jariJari;
    int volume;
    int luas;
    int tinggi;


    printf("1. menghitung volume kubus\n2. menghitung luas lingkaran\n3. menghitung volume silinder");

    printf("\nmasukan pilihan : ");
    scanf("%d", &opsi);

    switch (opsi)
    {
    case 1:
        printf("masukan sisi kubus : ");
        scanf("%d", &sisi); 

        volume = sisi * sisi * sisi;
        printf("volume kubus = %d", volume);
        break;
    case 2:

        printf("masukan jari-jari : ");
        luas = 3.14 + (jariJari + jariJari);

        printf("luas lingkaran = %d", luas);
        break;
    case 3:
        printf("masukan jari - jari : ");
        scanf("%d", &jariJari);

        printf("masukan tinggi silinder : ");
        scanf("%d", &tinggi);

        volume = 3.14 * (jariJari * jariJari) + tinggi;

        printf("volume silinder = %d", volume);
        break;
    
    default:
        printf("pilihan tidak valid");
        break;
    }
    return 0;
}
