/*Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/
/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/
#include <stdio.h>  

#include <string.h>  
#include <stdbool.h>  
  
int lengthOfLongestSubstring(char* s) {
    int n = strlen(s);
    int maxLength = 0;
    int start = 0;
    bool visited[256] = {false};  
  
    for (int end = 0; end < n; end++) {
        while (visited[s[end]]) {
            visited[s[start]] = false;
            start++;
        }
        visited[s[end]] = true;
        maxLength = (end - start + 1 > maxLength) ? end - start + 1 : maxLength;
    }
    return maxLength;
}  
  
int main() {
    char s[100];
    scanf("%s", s);
    printf("%d\n", lengthOfLongestSubstring(s));
    return 0;
}