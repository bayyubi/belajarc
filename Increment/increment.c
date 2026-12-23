#include<stdio.h>
int main()
{
    int a, b;
    a = 5;
    b = 3;

    printf("Nilai a :%d %d\n", a, a++);
    a = 5;
    printf("%d\n", ++a);
    
    printf("Nilai b :%d %d\n", b, b--);
    b = 3;
    printf("%d\n", --b);
    return 0;
}