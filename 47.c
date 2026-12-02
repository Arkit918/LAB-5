#include <stdio.h>

int main() {
    int arr1[10], arr2[10], sum_arr[10];
    printf("Enter 10 integers for the FIRST array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr1[i]);
    }
    printf("\nEnter 10 integers for the SECOND array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr2[i]);
    }
    for (int i = 0; i < 10; i++) {
        sum_arr[i] = arr1[i] + arr2[i];
    }
    printf("\nThe resulting SUM array is:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", sum_arr[i]);
    }
    printf("\n");
}
