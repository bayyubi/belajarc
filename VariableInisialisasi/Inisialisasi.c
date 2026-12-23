#include<stdio.h>
int main()
{
    int i = 5*2;
    int nilai = 100;
    float luas = 6.7;
    int panjang1 = 12;
    int panjang2 = 2;
    float lingkaran = 2;
    float rumus = 3.14;
    float jari = 5.5;

    printf ("ini adalah nilai i : %d \n", i); //? %d digunakan untuk menampilkan nilai integer
    printf ("nilai saya adalah : %d \n", nilai);
    printf ("luas tanah saya adalah : %f hektar \n", luas); //? %f digunakan untuk menampilkan nilai float
    printf("luas persegi adalah : %d cm \n", panjang1 * panjang2);
    printf("keliling lingkaran adalah : %f cm \n", lingkaran * rumus * jari);
    return 0;
}