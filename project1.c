#include<stdio.h>
#include<string.h>

int main(){
	int n;
	int i;
	
	printf("enter number of students:");
	scanf("%d", &n);
	
	char name[n][50];
	char attendence[n][10];
	
	printf("\n enter names of students:\n");
	for (i=0;1<n;i++){
		printf("student %d :", i+1);
		scanf("%s",name[i]);
	}
	
	printf("\n mark attendence (P for present / A for absent)\n");
	for (i=0;i<n;i++){
		char mark;
		printf("%s", name[i]);
		scanf("%c",&mark);
		
		if (mark=='P'|| mark=='p'){
	
			strcpy(attendence[i],"present");
	    }
		else{
			strcpy(attendence[i], "absent");
		}
	}
	printf("\n ----attendance summary -----\n");
	for(i=0;i<n;i++){
		printf("%s : %s \n", name[i],attendence[i]);
	}
	return 0;
}