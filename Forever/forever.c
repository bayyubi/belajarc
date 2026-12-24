#include<stdio.h>
int main ()
{
    printf("Program akan looping, akhiri dengan CTRL + C");
    while(1) { //? Menghasilkan true sehingga akan dieksekusi terus menerus
        printf("Tunggu ^c....\n");
    }
    return 0;
}