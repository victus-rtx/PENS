#include <stdio.h>
int main(int argc, char const *argv[])
{
    int bil1;
    int bil2;
    float hasil;

    printf("masukan angka ke- 1 : ");
    scanf("%d", &bil1);

    printf("masukan angka ke- 2 : ");
    scanf("%d", &bil2);

    if(bil2 == 0){
        printf("pembagi tidak boleh dengan 0\n(devision by zero)");
        return 1;
    }

    hasil = bil1 / bil2;
    printf("hasil pembagian dari %d dengan %d adalah %f", bil1, bil2, hasil);
    
    return 0;
}
