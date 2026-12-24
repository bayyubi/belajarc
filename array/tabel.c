#include<stdio.h>
int main ()
{
    int Tab [5] = {1, 2, 3, 4, 5};
    float TabX[3] = {1.5, 3.5E2, 9.99};
    char Tabchar[4] = {'1', '2', '@', 'Z'};

    int i; //? Untuk iterasi indeks tabel
    //? Menulis isi tab berderet ke bawah (hapus \n jika ke kanan)
    for (i=0; i<5; i++) {
        printf("Tab[%d]= %d\n", i, Tab[i]);
    }
    printf("\n");
    return 0;
}