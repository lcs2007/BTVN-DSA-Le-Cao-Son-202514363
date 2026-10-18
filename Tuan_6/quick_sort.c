#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void print_array_highlight(int arr[], int low, int high, int pivot_index) {
    for (int i = low; i <= high; i++) {
        if (i == pivot_index) {
            printf("[%3d] ", arr[i]);
        } else {
            printf(" %3d  ", arr[i]);
        }
    }
    printf("\n");
}

int partition(int arr[], int low, int high) {
    int pivot = arr[low]; 
    int i = low;          

    for (int j = low + 1; j <= high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    
    swap(&arr[low], &arr[i]);
    
    return i; 
}

void quick_sort(int arr[], int low, int high) {
    if (low < high) {
        printf("\n[-] Before partition (Pivot = %d):\n    ", arr[low]);
        print_array_highlight(arr, low, high, low);

        int pi = partition(arr, low, high);

        printf("[+] After partition (Pivot = %d):\n    ", arr[pi]);
        print_array_highlight(arr, low, high, pi);

        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}

int main() {
    int arr[] = {101, 23, 57, 13, 25, 121, 87, 36, 13, 204, 111, 89, 59};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("QUICK SORT\n");
    printf("==================================================\n");
    printf("Original array: \n    ");
    print_array_highlight(arr, 0, n - 1, -1); 
    printf("==================================================\n");
    
    quick_sort(arr, 0, n - 1);
    
    printf("\n==================================================\n");
    printf("Final sorted array: \n    ");
    print_array_highlight(arr, 0, n - 1, -1);
    
    return 0;
}