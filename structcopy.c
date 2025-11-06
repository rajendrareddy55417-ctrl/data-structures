// Copy one structure variable to another
// Code by Nithya
#include<stdio.h>
struct student
{
	int rno;
	char name[30];
	float avg;
}s1,s2;
int main()
{
	struct student s3={074,"Nithya",98.85};
	s2=s3;
	printf("\n Enter roll,name and avg:\n");
	scanf("%d%s%f",&s1.rno,&s1.name[30],&s1.avg);
	printf("%d\n%s\n%f\n",s1.rno,s1.name,s1.avg);
	printf("%d\n%s\n%f\n",s2.rno,s2.name,s2.avg);
	printf("Roll.No: 24B11CS074");
	return 0;
}

