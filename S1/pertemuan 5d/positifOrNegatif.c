#include <stdio.h>

int main()
{
    int a;

    printf("Masukkan nilai A (integer): ");
    scanf("%d", &a);
    
    if (a >= 0)
    {
        printf("Nilai A positif");
    }else
    {
        printf("nilai A negatif");
    }
    
    return 0;
}