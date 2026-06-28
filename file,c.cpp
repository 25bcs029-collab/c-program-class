#include<stdio.h>
#include<stdlib.h>

int main()
{
	FILE* fptr;
	char data[50]= "greek" "my life";
	fptr = fopen("file.txt","w");
	if (fptr==NULL)
	printf("the file is not opened");
	else{
		printf("the file is created successfully.\n");
		fputs(data, fptr);
		fputs("\n", fptr);
		fclose(fptr);
		printf("dsta successfully written in file\n");
		printf("the file is now closed\n");
	}
	return 0;
}