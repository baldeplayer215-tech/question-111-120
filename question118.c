/*Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/
/*
Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

Input 3:
nums1 = [0,4,3,1,5]
Output 3:
2

*/
#include <stdio.h>


int findMissingNumber(int nums[], int n) {
    int expectedSum = n * (n + 1) / 2;
    int actualSum = 0;
    for (int i = 0; i < n; i++) {
        actualSum += nums[i];
    }
    return expectedSum - actualSum;
}
int main() {
    int n;
    scanf("%d", &n);
    int nums[n - 1];
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &nums[i]);
    }
    int missingNumber = findMissingNumber(nums, n - 1);
    printf("%d\n", missingNumber);
 
    return 0;
}
    // Input the elements of the second array
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums2[i]);
    }

    // Allocate memory for the merged array
    int* merged = (int*)malloc((m + n) * sizeof(int));

    // Merge the arrays
    mergeArrays(nums1, m, nums2, n, merged);

    // Print the merged array
    for (int i = 0; i < m + n; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    // Free allocated memory
    free(nums1);
    free(nums2);
    free(merged);

    return 0;
}
    // Free the allocated memory
    free(nums1);
    free(nums2);
    free(merged);

    return 0;
}