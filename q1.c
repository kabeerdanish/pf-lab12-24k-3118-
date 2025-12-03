#include <stdio.h>
#include <stdlib.h>

int main(){
	int n;
	
	printf("Enter size of intger array:");
	scanf("%d",&n);
	
	int *ptr;
	ptr = (int*)malloc(n*sizeof(int));
	
	if(ptr == NULL){
		printf("Memory allocation failed!");
		return 0;
	}
	
	for(int i=0; i<n; i++){
		scanf("%d",&ptr[i]);
	}
	
	
	for(int i=0; i<n; i++){
		printf("%d\n",ptr[i]);
	}
	
	printf("%d\n",sizeof(ptr));
	free(ptr);
	printf("%d\n",sizeof(ptr));
	
	return 0;
}