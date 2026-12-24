#include<stdio.h>

int main(){
	int i,j;
	
	for(i = 1; i <= 5; i++){   //row
		for(j = 1; j <= 4; j++){   //column
			printf("*");
		}
		printf("\n");
	}
	
	
	for(i = 1; i <= 5; i++){
		for(j = 1; j <= i; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	
	
	for (i = 1; i <= 5; i++){ // row
        for (j = 1; j <= i; j++)
        { // column
            printf("%d", i);
        }
        printf("\n");
    }
    
    
    for (i = 1; i <= 5; i++)
    { // row
        for (j = 1; j <= i; j++)
        { // column
            printf("%d", j);
        }
        printf("\n");
    }
    
    
    int s;
    for (i = 1; i <= 5; i++)
    { // row
        for (s = 4; s >= i; s--)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        { // column
            printf("*");
        }
        printf("\n");
    }
    
    
    for (i = 1; i <= 5; i++)
    {
        for (s = 2; s <= i; s++)
        {
            printf(" ");
        }
        for (j = 5; j >= i; j--)
        {
            printf("*");
        }
        printf("\n");
    }
    
    
    for (i = 1; i <= 5; i++)
    { // row
        for (s = 4; s >= i; s--)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        { // column
            printf("* ");
        }
        printf("\n");
    }
    
    
    for (i = 1; i <= 5; i++)
    {
        for (s = 2; s <= i; s++)
        {
            printf(" ");
        }
        for (j = 5; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }
}
