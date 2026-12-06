#include <stdio.h>

void merge(int arr[], int l, int mid, int h) {
    int m = mid - l + 1, n = h - mid;
    int a[m], b[n];
    for (int i = 0; i < m; i++) a[i] = arr[l + i];
    for (int j = 0; j < n; j++) b[j] = arr[mid + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < m && j < n) arr[k++] = (a[i] < b[j]) ? a[i++] : b[j++];
    while (i < m) arr[k++] = a[i++];
    while (j < n) arr[k++] = b[j++];
}
void mergeSort(int arr[], int l, int h) {
    if (l < h) {
        int mid = l + (h - l) / 2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, h);
        merge(arr, l, mid, h);
    }
}
int main(void) {
    int arr[] = {2, 3, 1, 5, 6, 4, 7, 9, 8};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));
    mergeSort(arr, 0, n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
