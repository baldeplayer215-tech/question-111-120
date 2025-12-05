/*Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
*/
/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/
#include <stdio.h>  
#include <string.h>
#include <stdbool.h>


bool isAnagram(char *s, char *t) {
    int count[26] = {0}; // Array to store frequency of each character
    int len_s = strlen(s);
    int len_t = strlen(t);
    
    // If lengths are not equal, they cannot be anagrams
    if (len_s != len_t) {
        return false;
    }
    
    // Count frequency of each character in s
    for (int i = 0; i < len_s; i++) {
        count[s[i] - 'a']++;
    }
    
    // Decrement frequency based on characters in t
    for (int i = 0; i < len_t; i++) {
        count[t[i] - 'a']--;
    }
    
    // Check if all frequencies are zero
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    
    return true;
}

int main() {
    char s[100], t[100];

    // Input strings
    scanf("%s", s);
    scanf("%s", t);

    // Check if they are anagrams
    if (isAnagram(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}