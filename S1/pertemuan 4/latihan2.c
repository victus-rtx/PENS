#include <stdio.h>
int main()
{
    char huruf;

    printf("\t===== CEK BILANGAN VOKAL ATAU KONSONAN =====\n");
    printf("masukan karakter huruf : ");
    scanf("%c", &huruf);

    if(huruf == 'a'|| huruf == 'i' || huruf == 'u' || huruf == 'e' || huruf == 'o'){
        printf("karakter tersebut huruf vokal");
    }else{
        printf("karakter tersebut huruf konsonan");
    }

    return 0;
}
