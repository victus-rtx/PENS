#include <stdio.h>
int main(int argc, char const *argv[])
{
    int nomer;

    printf("input : ");
    scanf("%d", &nomer);

    switch (nomer)
    {
    case 1:
        printf("minggu");
        break;
    case 2:
        printf("senin");
        break;
    case 3:
        printf("selasa");
        break;
    case 4:
        printf("rabu");
        break;
    case 5:
        printf("kamis");
        break;
    case 6:
        printf("jum'at");
        break;
    case 7:
        printf("sabtu");
        break;
    
    default:
        printf("Hari tidak valid");
        break;
    }
    return 0;
}
