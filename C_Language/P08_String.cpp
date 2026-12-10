#include<stdio.h>
#include<string.h>

int main(){
	char strName[] = {'u','s','e','r'};
	printf("name = %s\n",strName);
	
	char name[] = "here is my username and i am learning c language";
	printf("st = %s\n",name);
	
	int len = strlen(name); // length mate strlen()
	printf("lenght of name = %d\n",len);
	
	
//	char username[30];
//	printf("Enter your name :");
//	scanf("%s",&username);
//	printf("your name is = %s\n",username);
//	
	
	char s1[] = "username";
	char s2[] = "username";
	
	int n = strcmp(s1,s2);
	printf("n = %d\n",n);
	
	strcat(s1,s2);
	printf("s1 = %s\n",s1);
	
	char s3[30];
	strcpy(s3,s1);
	printf("s3 = %s\n",s3);
	
	
	char u1[] = "username";
	char p1[] = "password";
	char u2[30];
	char p2[30];
	printf("Enter username:");
	scanf("%s",&u2);
	printf("Enter password:");
	scanf("%s",&p2);
	
	if(!strcmp(u1,u2)){
		if(!strcmp(p1,p2)){
			printf("User Logged In Successfully\n");
		}
		else{
			printf("Password is incorrect\n");
		}
	}
	else{
		printf("Username not found!\n");
	}
	
	
	char str[30];
	printf("Enter your name: ");
	//using input string with space
	gets(str);
	puts(str);
}
