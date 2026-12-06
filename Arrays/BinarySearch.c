#include <stdio.h>

int main(void) {
    const int values[] = {1, 2, 3, 4, 5, 6};
    int length = (int)(sizeof(values) / sizeof(values[0]));
    int key;

    printf("Enter the value to search for: ");
    if (scanf("%d", &key) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    int low = 0;
    int high = length - 1;
    int index = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == key) {
            index = mid;
            break;
        }
        if (values[mid] < key) low = mid + 1;
        else high = mid - 1;
    }

    if (index >= 0) printf("Element found at index %d.\n", index);
    else printf("Element not found.\n");
    return 0;
}
