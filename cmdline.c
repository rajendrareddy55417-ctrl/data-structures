
#include<stdlib.h>
struct student
{
	char name[30];
	int cp,m,b,c;
	float tot;
};
int main(int argc,char *argv[])
{
	struct student s1;
	if (argc>=6)
	{
	strcpy(s1.name,argv[1]);
	s1.cp=atoi(argv[2]);
	s1.m=atoi(argv[3]);
	s1.b=atoi(argv[4]);
	s1.c=atoi(argv[5]);
    s1.tot=s1.cp+s1.m+s1.b+s1.c;
	printf("Student name and total marks:\n");
	printf("%s\t\t%f",s1.name,s1.tot);
    }
    else 
    {
    	printf("Enter 5 numbers");
	}
	return 0;
}
