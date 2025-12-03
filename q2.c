#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int n;
	
	
	
	char *ptr;
	ptr = (char*)malloc(50*sizeof(char));
	
	if(ptr == NULL){
		printf("Memory allocation failed!");
		return 0;
	}
	
	printf("Enter String:");
	fgets(ptr,50,stdin);

	
	int len = strlen(ptr);
	for(int i=0; i<len; i++){
		printf("%c",ptr[len-1-i]);
	}
	
	
	free(ptr);
	
	return 0;
}