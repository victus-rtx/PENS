#include <stdio.h>
int main(int argc, char const *argv[])
{
    int bil = 10;
    int n = 10;
    int nomor = 0;

    while (nomor < n)
    {
        if (bil % 2 == 1)
        {
            if (bil != 21 && bil != 27)
            {
                printf(" %d", bil);
                nomor++;
            }
        }
        bil++;
        
    }
    
    return 0;
}