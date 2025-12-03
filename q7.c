#include <stdio.h>
#include <string.h>

int isPalindrome(char* str, int strLen, int index) {
    if (index >= strLen / 2) {
        return 1; 
    } else if (str[index] == str[strLen - 1 - index]) {
        return isPalindrome(str, strLen, index + 1); 
    } else {
        return 0;
    }
}

int main() {
    char str[7];
    
    printf("Enter string:");
    scanf("%s",str);
    int len = strlen(str);

    if (isPalindrome(str, len, 0)) {
        printf("%s is a palindrome\n", str);
    } else {
        printf("%s is not a palindrome\n", str);
    }

    return 0;
}