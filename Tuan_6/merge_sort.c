// Merge sort demonstration in C - With Detailed Logging
#include <stdio.h>

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%5d ", arr[i]);
    printf("\n");
}

void print_sub_array(int arr[], int left, int right) {
    printf("[");
    for (int i = left; i <= right; i++) {
        printf("%d", arr[i]);
        if (i < right) printf(", ");
    }
    printf("]\n");
}

void print_indent(int depth) {
    for (int i = 0; i < depth; i++) {
        printf("    "); 
    }
}

void merge(int arr[], int left, int mid, int right, int depth) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    print_indent(depth);
    printf("[-] MERGE:   ");
    print_sub_array(arr, left, mid);
    print_indent(depth);
    printf("    WITH:    ");
    print_sub_array(arr, mid + 1, right);

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
    
    print_indent(depth);
    printf("[+] MERGED:  ");
    print_sub_array(arr, left, right);
    printf("\n");
}

void merge_sort(int arr[], int left, int right, int depth) {
    if (left < right) {
        print_indent(depth);
        printf("DIVIDE: ");
        print_sub_array(arr, left, right);

        int mid = left + (right - left) / 2;

        merge_sort(arr, left, mid, depth + 1);
        
        merge_sort(arr, mid + 1, right, depth + 1);

        merge(arr, left, mid, right, depth);
    } 
    else if (left == right) {
        print_indent(depth);
        printf("BOTTOM:  [%d]\n", arr[left]);
    }
}

int main() {
    int arr[] = {101, 23, 57, 13, 25, 121, 87, 36, 13, 204, 111, 89, 59};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("MERGE SORT VISUALIZATION\n");
    printf("==================================================\n");
    printf("Original array: \n    ");
    print_array(arr, n);
    printf("==================================================\n\n");

    merge_sort(arr, 0, n - 1, 0);

    printf("\n==================================================\n");
    printf("Sorted array: \n    ");
    print_array(arr, n);
    printf("==================================================\n");

    return 0;
}