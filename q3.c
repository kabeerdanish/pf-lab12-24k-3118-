#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
struct student {
	char name[50];
	int marks;
};

int main(){
	int n;
	printf("Enter number of students:");
	scanf("%d",&n);
	student *ptr;
	ptr = (student*)malloc(n*sizeof(student));
	
	
	if(ptr == NULL){
		printf("Memory allocation failed!");
		return 0;
	}
	for(int i=0; i<n; i++){
		getchar();
		printf("Enter Student name:");
	    fgets(ptr[i].name,50,stdin);
	    
	    printf("Enter marks:");
	    scanf("%d",&ptr[i].marks);
	    
	    printf("\n");
	}


	int found = 0;
	
	printf("\n--------Student above 75 marks--------\n");
	for(int i=0; i<n; i++){
		if(ptr[i].marks > 75){
			printf("Student Name : %s",ptr[i].name);
			printf("Marks : %d\n",ptr[i].marks);
			found = 1;
		}
	}
	
	if(!found){
		printf("No student found above 75 marks.\n");
	}
	
	
	free(ptr);
	
	return 0;
}