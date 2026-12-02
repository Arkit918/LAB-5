#include <stdio.h>

int main() {
    int arr1[10], arr2[10], temp;
    printf("Enter 10 integers for the FIRST array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr1[i]);
    }
    printf("\nEnter 10 integers for the SECOND array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr2[i]);
    }
    for (int i = 0; i < 10; i++) {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
    printf("\n--- After Swapping ---\n");
    printf("FIRST array:  ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\nSECOND array: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");
}
