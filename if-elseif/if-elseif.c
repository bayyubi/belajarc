#include<stdio.h>
int main ()
{
    int a;
    printf("Contoh IF tiga kasus\n");
    printf("Ketikkan suatu nilai integer :\n");
    scanf("%d", &a);
    if (a > 5)
        {
            printf("Nilai a positif %d\n", a);
        }
    else if (a == 5)
        {
            printf("Nilai sama %d\n", a);
        }
    else
        {
            printf("Nilai a negatif %d\a", a);
        }
    return 0;
}