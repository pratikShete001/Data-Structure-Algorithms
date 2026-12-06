#include <stdio.h>

int main(void) {
    int values[] = {8, 3, 6, 9, 2, 5};
    int length = (int)(sizeof(values) / sizeof(values[0]));

    for (int pass = 0; pass < length - 1; pass++) {
        int swapped = 0;
        for (int i = 0; i < length - 1 - pass; i++) {
            if (values[i] > values[i + 1]) {
                int temp = values[i];
                values[i] = values[i + 1];
                values[i + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }

    printf("Sorted array: ");
    for (int i = 0; i < length; i++) printf("%d ", values[i]);
    printf("\n");
    return 0;
}
