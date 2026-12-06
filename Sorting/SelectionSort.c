#include <stdio.h>

int main(void) {
    int values[] = {6, 5, 2, 9};
    int length = (int)(sizeof(values) / sizeof(values[0]));

    for (int i = 0; i < length - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < length; j++) {
            if (values[j] < values[min_index]) min_index = j;
        }
        int temp = values[i];
        values[i] = values[min_index];
        values[min_index] = temp;
    }

    printf("Sorted array: ");
    for (int i = 0; i < length; i++) printf("%d ", values[i]);
    printf("\n");
    return 0;
}
