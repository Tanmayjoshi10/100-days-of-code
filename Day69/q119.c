/*
Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3

Input 2:
nums1 = [1,2,2]
Output 2:
2

Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int *nums = malloc((size_t)n * sizeof(int));
    int maxVal = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        if (nums[i] > maxVal) maxVal = nums[i];
    }

    if (maxVal <= 1000000) {
        char *seen = calloc((size_t)(maxVal + 1), sizeof(char));
        for (int i = 0; i < n; i++) {
            if (nums[i] >= 0) {
                if (seen[nums[i]]) {
                    printf("%d\n", nums[i]);
                    free(seen);
                    free(nums);
                    return 0;
                }
                seen[nums[i]] = 1;
            }
        }
        free(seen);
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                printf("%d\n", nums[i]);
                free(nums);
                return 0;
            }
        }
    }
    printf("-1\n");
    free(nums);
    return 0;
}
