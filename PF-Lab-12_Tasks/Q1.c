#include<stdio.h>
#include<stdlib.h>

int main(){
	int size;
	printf("Enter size of array: ");
	scanf("%d", &size);
	int *arr=(int *)malloc(size*sizeof(int));
	
	printf("Enter the elements of array:\n");
	if(arr!=NULL){
		for(int i=0; i<size; i++){
			printf("No.%d: ", i+1);
			scanf("%d", &arr[i]);
		}
	}
	
	printf("The elements of array are: ");
	for(int i=0; i<size; i++){
		printf("%d ", arr[i]);
	}
	
	free(arr);
	return 0;
}
