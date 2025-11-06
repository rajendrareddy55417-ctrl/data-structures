#include<stdio.h>
struct student
{
	int rno;
	int CP,M,B,C;
	float avg;
}s1,s2;
int main()
{
	struct student std[100];
	int n,i;
	scanf("%d,&n");
	for(i=0;i<n;i++)
	{
		printf("Enter Rollno and 4 subjests marks\n");
		scanf("%d%d%d%d",&std[i].rno,&std[i].CP,&std[i].M,&std[i].B,&std[i].C);
	}
	for(i=0;i<n;i++)
	{
		std[i].tot=std[i].CP+std[i].M,std[i].B,std[i].C);
		std[i].avg=(float)(std[i].tot/4);
		printf("Total=%f\n average=%f\n",std[i].tot,std[i].avg);
	}
	return 0;
}
