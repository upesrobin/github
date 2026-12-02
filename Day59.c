
#include <stdio.h>

int main() {
    int arr[100], n, k, i;
    int sum = 0, maxSum;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    if (k <= 0 || k > n) {
        printf("Invalid k");
        return 0;
    }

    // Calculate sum of first k elements
    for (i = 0; i < k; i++) {
        sum += arr[i];
    }

    maxSum = sum;

    // Check remaining subarrays
    for (i = k; i < n; i++) {
        sum = sum + arr[i] - arr[i - k];

        if (sum > maxSum) {
            maxSum = sum;
        }
    }

    printf("%d", maxSum);

    return 0;
}
