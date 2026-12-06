#include <stdio.h>

void swap(int nums[], int i, int j) { int temp = nums[i]; nums[i] = nums[j]; nums[j] = temp; }
int partition(int nums[], int low, int high) {
    int pivot = nums[low];
    int i = low, j = high + 1;
    while (i < j) {
        do { i++; } while (i <= high && nums[i] <= pivot);
        do { j--; } while (nums[j] > pivot);
        if (i < j) swap(nums, i, j);
    }
    swap(nums, low, j);
    return j;
}
void quickSort(int nums[], int low, int high) {
    if (low < high) {
        int j = partition(nums, low, high);
        quickSort(nums, low, j - 1);
        quickSort(nums, j + 1, high);
    }
}
int main(void) {
    int nums[] = {4, 3, 1, 6, 5, 2, 8, 9, 7};
    int n = (int)(sizeof(nums) / sizeof(nums[0]));
    quickSort(nums, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", nums[i]);
    printf("\n");
    return 0;
}
