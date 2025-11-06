#include<stdio.h>
#include<stdlib.h>
struct node
     {
	int data;
	struct node *next;
    };
    struct node*head=NULL,*end=NULL;
    int count=0;
    void insert_end();
    void display();
    void insert_end()
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("memory not created");
		return ;
	}
	printf("\n enter data into node:");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=NULL;
	newnode->next=end;
	end=newnode;
	count++;
	printf("\n node is added:");
}
	void display()
{
	struct node*temp;
	if(end==NULL)
	{
		printf("\nlist is empty");
	}
	temp=end;
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
}
int main()
{
		int choice;
	
    while(1) 
	{
        printf("\nMenu:\n");
        printf("1. insert_end\n");
        printf("2. Display List\n");
        printf("3. count node\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) 
		{
            case 1:insert_end();break;
            case 2: display(); break;
           case 3:printf("No of nodes are :%d",count);break;
			case 4:exit(0);
            default: printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
