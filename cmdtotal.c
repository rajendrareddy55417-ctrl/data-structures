// Read student name and marks from the command line and display the student details along with total.
//Code by Nithya
#include<stdio.h>
struct student 
{
	int name;
	int cp,M,B,C;
	float total;
};
int main(int argc,char *argv[])
{
	struct student s1;
	strcpy(s1.name,argv[1]);
	s1.cp=atoi(argv[2]);
	s1.M=atoi(argv[3]);
	s1.B=atoi(argv[4]);
	s1.C=atoi(argv[5]);
	s1.total=s1.cp+s1.M+s1.B+s1.C;
	printf("enter students name and total marks:\n");
	printf("%s\t\t%f",s1.name,s1.total);
	printf("Roll.No:24B11CSO74");
	return 0;
}

