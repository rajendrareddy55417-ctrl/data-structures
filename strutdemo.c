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
	printf("%d",s3.rno);
	printf("%s",s3.name);
	printf("%f",s3.avg);
	return 0;
}
