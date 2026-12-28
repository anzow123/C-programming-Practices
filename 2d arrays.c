#include <stdio.h>

int main() {
    int arr[2][2] = {{2, 3}, {5, 7}};
    int i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}