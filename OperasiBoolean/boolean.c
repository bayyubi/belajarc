#include<stdio.h>
int main ()
{
    int TRUE = 1;
    int FALSE = 0;

    printf("ini nilai TRUE AND FALSE : %d\n", TRUE && FALSE);
    printf("ini nilai TRUE OR FALSE : %d\n", TRUE || FALSE);
    printf("ini nilai FALSE AND TRUE : %d\n", FALSE && TRUE);
    printf("ini nilai FALSE OR TRUE : %d\n", FALSE || TRUE);
    printf("ini nilai NOT TRUE : %d\n", !TRUE);
    printf("ini nilai NOT FALSE : %d\n", !FALSE);
    return 0;
}