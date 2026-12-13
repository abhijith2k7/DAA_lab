#include <stdio.h>
void bubbleSort(int arr[], int n) {
    int temp;
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }} } }
int main() {
    int arr[] = {217,349,162,187,269,312,436,151,
                 45,244,116,342,143,7,528};
    int n = 15;
    bubbleSort(arr, n);
    printf("Sorted array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);}
    return 0;
}
