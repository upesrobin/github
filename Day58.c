
#include <stdio.h>

int main() {
    int nums[100], answer[100];
    int n, i, prefix = 1, suffix = 1;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Calculate prefix products
    for (i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix = prefix * nums[i];
    }

    // Calculate suffix products
    for (i = n - 1; i >= 0; i--) {
        answer[i] = answer[i] * suffix;
        suffix = suffix * nums[i];
    }

    // Print answer array
    printf("[");

    for (i = 0; i < n; i++) {
        printf("%d", answer[i]);

        if (i < n - 1) {
            printf(",");
        }
    }

    printf("]");

    return 0;
}
