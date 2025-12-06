#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter array length: ");
    scanf("%d", &n);

    int *arr=(int *)calloc(n, sizeof(int));
    if(arr==NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Values after calloc (all zeros):\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    for(int i=0; i<n; i++){
        arr[i]=(i+1)*2;
    }

    printf("Values after modification:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    printf("Memory freed from calloc array.\n");

    arr=(int *)malloc(n*sizeof(int));
    if(arr==NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d values for the new malloc array:\n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Values in malloc array:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}

