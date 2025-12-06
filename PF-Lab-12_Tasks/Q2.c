#include<stdio.h>
#include<stdlib.h>

void reverseString(char *s, int size){
	for(int i=0; i<size/2; i++){
		char temp=s[i];
		s[i]=s[size-i-1];
		s[size-i-1]=temp;
	}
}

int main(){
	int capacity=2;
	int size=0;
	char *str=(char *)malloc(capacity*sizeof(char));
	
	if(str==NULL){
		printf("Memory allocation failed!");
		return 1;
	}
	
	printf("Enter a string: ");
	while(1){
		char c;
		scanf("%c", &c);
		if(c=='\n') break;
		
		if(size==capacity){
			capacity*=2;
			char *temp=realloc(str, capacity*sizeof(char));
			if(temp==NULL){
				printf("Failed to expand memory!");
				free(str);
				return 1;			
			}
			str=temp;
		}
		str[size++]=c;
	}
	
	if(size==capacity){
		char *temp=realloc(str, (capacity+1)*sizeof(char));
		if(temp==NULL){
			printf("Failed to expand memory!");
			free(str);
			return 1;
		}
		str=temp;
	}
	str[size]='\0';
	
	reverseString(str, size);
	
	printf("%s", str);
	
	free(str);
	
	return 0;
}
