#include<stdio.h>
#define SIZE 5;
void stack[SIZE],top=-1;
void push(int);
int pop();
int peek();
void display();
void push(int ele)
void push()
{
	if(top==SIZE-1)
	{
		printf("\n STACK IS overflow");
	}
	else
	{
		top++;//top=top+1;
		stack[top]=ele;
	}
	printf("Element is inserted");
}
int pop()
{
	int x;
	if(top==-1)
	{
		printf("Under flow")
	}
	else
	{
		x=stack[top];
		top--;
	}
	return x;
}
void display()
{
	int i;
	if(top==-1)
	{
		
	}
