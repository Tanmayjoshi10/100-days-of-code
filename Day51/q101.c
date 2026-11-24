/*
Q101: Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.

Sample Test Cases:
Input 1:
nums = [5,7,7,8,8,10], target = 8
Output 1:
3,4

Input 2:
 nums = [5,7,7,8,8,10], target = 6
Output 2:
-1,-1

Input 3:
 nums = [5,7,7,8,8,10], target = 10
Output 3:
5,5
*/

#include <stdio.h>
#include <stdlib.h>

static int lower_bound_eq(const int *arr, int n, int target) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] == target) {
            ans = mid;
            r = mid - 1;
        } else if (arr[mid] < target) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}

static int upper_bound_eq(const int *arr, int n, int target) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] == target) {
            ans = mid;
            l = mid + 1;
        } else if (arr[mid] < target) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int *nums = (n > 0) ? malloc((size_t)n * sizeof(int)) : NULL;
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
    int target;
    if (scanf("%d", &target) != 1) { free(nums); return 1; }

    int first = lower_bound_eq(nums, n, target);
    int last = upper_bound_eq(nums, n, target);
    printf("%d,%d\n", first, last);
    free(nums);
    return 0;
}
