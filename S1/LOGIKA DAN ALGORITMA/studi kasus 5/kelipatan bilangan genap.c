#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    int bil = 0;

    printf("masukan nilai ke- n : ");
    scanf(" %d", &n);

    for(int i = 2; bil < n; i ++){
        if (i % 2 == 0)
        {
            if (i % 4 == 0)
            {
                continue;
            }
            printf("%d ", i);
            bil++;
        }
        
    }


    return 0;
}
