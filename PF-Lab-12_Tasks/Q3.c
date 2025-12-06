#include<stdio.h>
#include<stdlib.h>

typedef struct{
	char name[50];
	int marks;
} Student;

int main(){
	int n;
	printf("Enter number of students: ");
	scanf("%d", &n);
	
	Student *pupils=(Student *)malloc(n*sizeof(Student));
	
	if(pupils!=NULL){
		printf("Enter students data:\n");
		for(int i=0; i<n; i++){
			printf("Student %d Name: ", i+1);
			scanf(" %[^\n]", pupils[i].name);
			printf("Student %d Marks: ", i+1);
			scanf("%d", &pupils[i].marks);
		}
	}
	
	printf("Students with more than 75 marks:\n");
	for(int i=0; i<n; i++){
		if(pupils[i].marks>75){
			printf("%s\n", pupils[i].name);
		}
	}
	
	free(pupils);
	return 0;
}
