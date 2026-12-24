#include<stdio.h>
int main()
{
    int i;
    int Tab[10] = {1, 50, 6, 200, 3, 100, 30, 8, 99, 100};
    int max;
    int min;
    float sum = 0.0, avg;

    max = Tab[0];
    for (i = 1; i < 10; i++) {
        if (Tab[i] > max) {
            max = Tab[i];
        }
    }

    min = Tab[0];
    for (i = 1; i < 10; i++) {
        if (Tab[i] < min) {
            min = Tab[i];
        }
    }

    for (i = 0; i < 10; i++) {
        sum += Tab[i];
    }

    printf("Nilai Max = %d\n", max);
    printf("Nilai Min = %d\n", min);
    avg = sum / 10.0;
    printf("Rata rata = %.2f", avg);
    return 0;
}