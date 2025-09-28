#include <stdio.h>
int main()
{
    int a, b, c, d;

    printf("prograam menghitung determinan dan mencari akar - akar dari persamaan kuadrat : ax^2 + bx + c = 0\n");

    printf("masukan nilai a : ");
    scanf(" %d", &a);

    printf("masukan nilai b : ");
    scanf(" %d", &b);

    printf("masukan nilai c : ");
    scanf(" %d", &c);

    d = (b * b) - 4 * a * c;

    if (d == 0)
    {
        printf("terdapat 2 akar real yang kembar, yaitu: \nx1 = x^2 = -b / 2a");
    }else if(d > 0){
        printf("terdapat 2 akar real yang berlainan, yaitu: \nx1 = (-b + sqrt(d)) / 2a\nx2 = (-b - sqrt(d)) / 2a");
    }else if(d < 0){
        printf("terdapat 2 akar imaginer yang berlainan, yaitu : \nx1 = -b / 2a + (sqrt(-d) / 2a) i\nx2 = -b / 2a + (sqrt(-d) / 2a) i");
    }else
    {
        printf("code eror, coba kembali!");
    } 
    return 0;
}
