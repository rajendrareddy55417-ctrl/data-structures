#include<stdio.h>
struct student 
{
	int rno;
	int cp,M,B,C;
	float total,avg;
};
int main()
{
	struct student std[100];
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	printf("enter roll no & subject marks:\n");
	scanf("%d%d%d%d%d",&std[i].rno,&std[i].cp,&std[i].M,&std[i].B,&std[i].C);
}
printf("rollno  total  average\n");
for(i=0;i<n;i++)
	{
		std[i].total=std[i].cp,+std[i].M+std[i].B+std[i].C;
	std[i].avg=	std[i].total/4;
	printf("\n%d  %f  %f \n",std[i].rno,std[i].total,std[i].avg);	
	}
	return 0;
}
