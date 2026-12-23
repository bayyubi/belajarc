#include <stdio.h>
int main ()
{
    int a;

    printf("Contoh IF satu kasus \n");
    printf("Ketikkan suatu nilai integer \n");
    scanf("%d", &a);
    if (a > 5) 
        {
            printf("Nilai a positif %d\n", a); //? output muncul ketika integer lebih dari 5
        }
    return 0;
}