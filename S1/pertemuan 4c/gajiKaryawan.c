#include <stdio.h>
int main()
{
    int gaji;
    int jumlahHariKerja;
    int jumlahKerja1Tahun;
    int tunjanganSuamiIstri;
    int tunjanganAnak;
    int jumlahAnak;
    int thr;
    int pajak;
    int bantuanTransport;
    int polisAsuransi;
    int tambahan;
    int potongan;
    int totalGaji;

    printf("masukan gaji pokok karyawan : ");
    scanf("%d", &gaji);

    printf("masukan jumlah hari kerja (dalam 1 bulan) : ");
    scanf("%d", &jumlahHariKerja);

    printf("sudah berapa tahun anda bekerja : ");
    scanf("%d", &jumlahKerja1Tahun);

    printf("masukan jumlah anak : ");
    scanf("%d", &jumlahAnak);

    printf("\n");

    tunjanganSuamiIstri = gaji * 0.1;
    printf("tunjangan istri/suami sebesar Rp. %d\n",tunjanganSuamiIstri);

    tunjanganAnak = (gaji * 0.05) * jumlahAnak;
    printf("tunjangan untuk anak sebesar Rp. %d\n", tunjanganAnak);

    thr = jumlahKerja1Tahun * 5000;
    printf("anda mendapat thr sebesar Rp. %d/ tahun\n", thr);

    pajak = gaji * 0.15;
    printf("anda dikenai biaya pajak sebanyak Rp. %d\n", pajak);

    bantuanTransport = jumlahHariKerja * 3000;
    printf("anda mendapat bantuan transport sebesar %d /bulan\n", bantuanTransport);

    polisAsuransi = 20000;
    printf("anda mendapat potongan polis asuransi sebesar %d\n", polisAsuransi);

    tambahan = gaji + tunjanganSuamiIstri + tunjanganAnak + thr + bantuanTransport;
    potongan = pajak + polisAsuransi;

    printf("\n");

    totalGaji = tambahan - potongan;
    printf("jadi total gaji bersih anda sebesar Rp. %d", totalGaji);

    return 0;
}
