#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//file pointer
	FILE* fptr;
	
	//get the data to be written in file
	char data[50] = "hi folks we are learning file handling in c lang";
	
	//creating file using fopen()
	//with access mode 'w'
	fptr = fopen("file.txt","w");
	
	//checking if the file is created
	if(fptr == NULL){
		printf("the file is not opened.\n");
	}
	else{
		printf("the file is now opened.\n");
		fputs(data,fptr);
//		fputs("\n",fptr);

		//closing the file using fclose()
		fclose(fptr);
		printf("Data Successfully written in file\nfile.txt\n");
		printf("The file is now closed.");
	}
}
