#include <stdio.h>

int main() {
    int n, num, max, second_max;
    printf("Enter number of elements ");
    scanf("%d",&n);

    printf("Enter %d numbers:\n", n);
    scanf("%d %d", &max, &second_max); 
    if (second_max > max) {
        int temp = max; 
        max = second_max; 
        second_max = temp;
    }
    for (int i = 2; i < n; i++) {
        scanf("%d", &num);
        if (num > max) {
            second_max = max;
            max = num;
        } else if (num > second_max && num != max) {
            second_max = num;
        }
    }
    printf("\nMaximum value: %d\nSecond Maximum value: %d\n", max, second_max);
}
