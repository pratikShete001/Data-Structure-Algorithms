#include <stdio.h>

int main(void) {
    const int values[] = {1, 2, 6, 9, 2, 3, 4};
    int length = (int)(sizeof(values) / sizeof(values[0]));
    int key;

    printf("Enter the value to search for: ");
    if (scanf("%d", &key) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < length; i++) {
        if (values[i] == key) {
            printf("Element found at index %d.\n", i);
            return 0;
        }
    }

    printf("Element not found.\n");
    return 0;
}
