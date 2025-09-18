#include <stdio.h>
int main()
{
    int suhu;

    printf("masukan suhu benda : ");
    scanf("%d", &suhu);

    if (suhu < 0)
    {
        printf("Benda berbentuk padat");
    } else if(suhu <= 100){
        printf("Benda berbentuk cair");
    } else
    {
        printf("benda berbentuk gas");
    }
    return 0;
}
