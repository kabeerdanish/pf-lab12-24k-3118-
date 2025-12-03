#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char str1[50];
	char str2[50];
	
	
	printf("Enter String 1:");
	fgets(str1,50,stdin);
	
	printf("Enter String 2:");
	fgets(str2,50,stdin);
	
	int n = strlen(str1)+strlen(str2)+1;
	char *str3;
	str3 = (char*)malloc(n*sizeof(char));
	
	if(str3 == NULL){
		printf("Memory allocation failed!");
		return 0;
	}
	
	strcpy(str3,str1);
    strcat(str3,str2);
	


	
	
		printf("%s",str3);

	
	free(str3);
	
	return 0;
}