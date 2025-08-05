#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;

    // Get number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];  // Add each element to sum
    }

    // Output the result
    printf("Sum of array elements = %d\n", sum);

    return 0;
}
