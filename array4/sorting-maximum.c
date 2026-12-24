#include <stdio.h>

int main(void)
{
    int Tab[10] = { 1, 50, 6, 200, 3, 100, 30, 8, 99, 100 };
    int i, k, index, temp;

    for (i = 0; i < 9; i++) {
        index = i;
        for (k = i + 1; k < 10; k++) {
            if (Tab[k] > Tab[index]) {
                index = k;
            }
        }

        temp = Tab[i];
        Tab[i] = Tab[index];
        Tab[index] = temp;
    }

    printf("Urutan data dari besar ke kecil: \n");
    for (i = 0; i < 10; i++) {
        printf("%d, ", Tab[i]);
    }

    for (i = 0; i < 9; i++) {
        index = i;
        for (k = i + 1; k < 10; k++) {
            if (Tab[k] < Tab[index]) {
                index = k;
            }
        }

        temp = Tab[i];
        Tab[i] = Tab[index];
        Tab[index] = temp;
    }

    printf("\nUrutan data dari kecil ke besar: \n");
    for (i = 0; i < 10; i++) {
        printf("%d, ", Tab[i]);
    }
    printf("\n");

    return 0;
}
