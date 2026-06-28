#include<stdio.h>
struct student{
	char nsmr[50];
	int age;
	float markd;
};

int main(){
	struct student s1 = {"ash",20,56.44
};
printf("%s\n",s1.name);
printf("%d\n",s1.age);
printf("%.2f\n",s1.markd;)
return 0;
}