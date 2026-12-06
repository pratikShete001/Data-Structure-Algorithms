#include <stdio.h>

int main(void) {
    int values[] = {4, 3, 9, 8, 2, 5, 1};
    int length = (int)(sizeof(values) / sizeof(values[0]));

    for (int i = 1; i < length; i++) {
        int key = values[i];
        int j = i - 1;
        while (j >= 0 && values[j] > key) {
            values[j + 1] = values[j];
            j--;
        }
        values[j + 1] = key;
    }

    printf("Sorted array: ");
    for (int i = 0; i < length; i++) printf("%d ", values[i]);
    printf("\n");
    return 0;
}
