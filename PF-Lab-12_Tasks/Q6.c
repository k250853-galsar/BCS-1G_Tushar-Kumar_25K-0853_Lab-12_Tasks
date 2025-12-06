#include<stdio.h>

int digitalRoot(int n){
	if(n<10) return n;
	
	int temp=0;
	while(n!=0){
		temp+=n%10;
		n/=10;
	}
	n=temp;
	digitalRoot(n);
}

int main(){
	int num;
	printf("Enter a number: ");
	scanf("%d", &num);
	
	int dr;
	
	dr=digitalRoot(num);
	
	printf("The digital root of %d is %d", num, dr);
	
	return 0;
}
