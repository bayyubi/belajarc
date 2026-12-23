#include<stdio.h>
int main ()
{
    int a;
    float x;

    printf("Contoh membaca dan menulis, ketik nilai integer: ");
    scanf("%d", &a); //? Membaca nilai a bertipe integer yg diinput user
    printf("Nilai integer yang dibaca : %d\n", a);

    printf("Ketik nilai bilangan rill: ");
    scanf("%f", &x);
    printf("Nilai rill yang dibaca : %f\n", x);
    return 0;
}