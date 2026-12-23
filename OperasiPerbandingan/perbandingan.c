#include<stdio.h>
int main ()
{
    int X=5;
    int Y=8;

    printf ("Hasil X < Y  : %d \n",  X < Y);
    printf ("Hasil X > Y  : %d \n",  X > Y);
    printf ("Hasil X <= Y : %d \n",  X <= Y );
    printf ("Hasil X >= Y : %d \n",  X >= Y );
    printf ("Hasil X == Y : %d \n", X == Y ); //?operator kesamaan : ==
    printf ("Hasil X != Y : %d \n", X != Y); //?operator ke-tidak-samaan:!=

    printf ("Hasil X == X : %d \n", X == X ); //?operator kesamaan: ==
    printf ("Hasil X != X : %d \n",X != X); //?operator ke-tidak-samaan:!=
    return 0;
}