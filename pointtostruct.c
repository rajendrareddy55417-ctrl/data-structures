#include<stdio.h>
struct student
{
	int rno;
	char name;
	float avg;
};
int main()
{
	struct student s1 ={101,"Nithya",98.54};
	struct student *p;
	p = &s1;
	printf("%d\t%s\t%f\n",p->rno,p->name,p->avg);
	printf("%d\t%s\t%f\t",s1.rno,s1.name,s1.avg);
	return 0;
}
