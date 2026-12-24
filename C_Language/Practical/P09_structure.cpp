#include<stdio.h>
#include<string.h>

//strcutre is use define data-type
//to declare a strcutre we have to use struct keyword

struct student{
	int id;
	char name[30];
	float per;	
};

int main(){
	struct student s1 = {1,"name1",67.87};
	struct student s2 = {2,"name2",87.67};
	printf("s1: id = %d, name = %s, per = %f\n",s1.id,s1.name,s1.per);
	printf("s2: id = %d, name = %s, per = %f\n",s2.id,s2.name,s2.per);
	
	struct student s3;
	s3.id = 3;
	strcpy(s3.name,"name3");
	s3.per = 78.56;
	printf("s3: id = %d, name = %s, per = %f\n",s3.id,s3.name,s3.per);
}


//
//union student{
//	int id;
//	char name[30];
//	float per;
//};
//
//int main(){
//	
//	union student s1;
//	s1.id = 1;
//	printf("s1 : id = %d\n", s1.id);
//	strcpy(s1.name,"name1");
//	printf("s1 : name = %s\n",s1.name);
//	s1.per = 76.67;
//	printf("s1 : per = %f\n",s1.per);
//}
