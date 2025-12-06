#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	char str1[50];
	char str2[50];
	printf("Enter string 1: ");
	scanf("%[^\n]", str1);	
	printf("Enter string 2: ");
	scanf(" %[^\n]", str2);
	
	int len1=strlen(str1);
	int len2=strlen(str2);
	int len3=len1+len2+2;
	char *str3=(char *)calloc(len3, sizeof(char));
	
	strcpy(str3, str1);
	strcat(str3, " ");
	strcat(str3, str2);
	str3[len3]='\0';
	
	printf("\nConcatenated String:\n");
	printf("%s", str3);
	
	free(str3);
	return 0;
}
