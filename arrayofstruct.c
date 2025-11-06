#include<stdio.h>
struct student
{
	int rno;
	char name[30];
	float avg;
}s1,s2;
int main()
{
	struct student std[100];
	int i,n;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\n Enter rollno,name and avg:\n");
		scanf("%d%s%f",&std[i].rno,&std[i].name,&std[i].avg);
	}
	printf("student details  are\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n%s\n%f\n",std[i].rno,std[i].name,std[i].avg);
	}
	return 0;
}
