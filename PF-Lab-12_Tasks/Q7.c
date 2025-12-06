#include<stdio.h>
#include<string.h>
#include<ctype.h>

void ToLowerString(char *s){
    for(int i=0; s[i]!='\0'; i++){
        s[i]=tolower(s[i]);
    }
}

int checkPalindrome(char *s, int left, int right){
    if(left>=right) return 1;

    if(s[left]!=s[right]) return 0;

    return checkPalindrome(s, left+1, right-1);
}

void isPalindrome(char *string){
    int len=strlen(string);

    if(checkPalindrome(string, 0, len-1))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

int main(){
    char str[50];
    printf("Enter a string: ");
    scanf("%s", str);

    ToLowerString(str);
    
    isPalindrome(str);

    return 0;
}

