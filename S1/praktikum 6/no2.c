#include <stdio.h>
int main()
{
    int rataRata;
    int tesAkademik;
    int tesKeterampilan;
    int tesPsikologi;

    printf("masukan nilai tes akademik : ");
    scanf("%d", &tesAkademik);

    printf("masukan nilai tes keterampilan : ");
    scanf("%d", &tesKeterampilan);

    printf("masukan nilai tes psikologi : ");
    scanf("%d", &tesPsikologi);

    rataRata = (tesAkademik + tesKeterampilan + tesPsikologi) / 3;

    if (rataRata >= 75)
    {
        if (tesAkademik > tesKeterampilan || tesAkademik > tesPsikologi)
        {
            printf("Diterima, ditempatkan di bagian administrasi");
        }
        else if (tesKeterampilan > tesAkademik || tesKeterampilan > tesPsikologi)
        {
            printf("Diterima, ditempatkan di bagian produksi");
        }
        else
        {
            printf("Diterima, ditempatkan di bagian pemasaran");
        }
        
    }else
    {
        printf("maaf anda belum di terima");
    }
    return 0;
}
