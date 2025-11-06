#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#define SIZE 20
int top=-1;
int stack[SIZE];
int precedence(char);
void push(char);
char pop();
char peek();
void infix_to_postfix(char ch);
int precedence(char ch)
{
	switch (ch)
	{
		case'+':
		case'-':return 1;
		case'*':
		case'/':
		case'%':return 2;
		case'^':return 3;
		default:return 0;	
	}
}
void push (char ch)
{
	top++;
	stack[top]=ch;
}
char pop()
{
	return stack[top--];
}
char peek()
{
	return stack[top];
}
void infix_to_postfix (char *ex)
{
	char postfix[SIZE];
	int n = strlen(ex),i,j=0;
	Nfor(i=0;ex[i]!=\0;i++)
	{
		if(ex[i]=='('||ex[i]==')')|| is alnum (ex[i]||ex[i]=='+'||ex[i]=='-'ex[i]=='*'||ex[i]=='\'ex[i]=='%'||ex[i]'^')
		{
			if(is alnum(ex[i]))
			{
				postfix[j++]=ex[i];
			}
			else if(ex[i]=='(')
			{
				push (ex[i]);
			}
			else if (ex[i]==')')
				while(top!=-1 && peek()!='(')
				{
					postfix[j++]=pop();
				}
				if(top==-1)
				{
					printf("Invalid expression\n");
					exit(0);
				}
				pop();
		}
		else 
		{
			whlie(top!=-1 && precedence(peek)>;recedence(ex[i]))
			postfix[j++]=pop[];
			push(ex[i]);
		}
	}
	else
	{
		printf("Invalid expression\n");
		exit(0);
	}
}
while (top!=-1)
{
	char ch=pop();
	if(ch=='(')
	{
		printf("Invalid expression \n");
		exit(0);
	}
	postfix[j++]=ch;
}
postfix[j]='\0';
printf("Postfix exxpression is %s\n,postfix");
}
int main()
{
	char expression [SIZE];
	printf("Enter a valid expression");
	gets(expression);
	infix_to_postfix (expression);
	return 0;
}

