/*Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
*/
/*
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
int findDuplicate(int nums[], int n) {
    int seen[100000] = {0}; // Assuming the numbers are within a reasonable range

    for (int i = 0; i < n; i++) {
        if (seen[nums[i]] == 1) {
            return nums[i]; // Found the duplicate
        }
        seen[nums[i]] = 1; // Mark this number as seen
    }
    return -1; // Just in case, though the problem guarantees a duplicate
}

int main() {
    int n;
    scanf("%d", &n);
    int nums[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    int duplicate = findDuplicate(nums, n);
    printf("%d\n", duplicate);
    return 0;
}