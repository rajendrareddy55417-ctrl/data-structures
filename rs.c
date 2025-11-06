#include<stdio.h>
void radixsort(int a[],int n)
{
	int i,digits=0,big,bucket[10][n];
	int count[10],div=1,j,k,steps,pos;
	big=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>big)
		big=a[i];
	}
	while(big>0)
	{
		


                            digits++;
		big=big/10;
	}
     for(steps=1;steps<=digits;steps++)
	 {
	 	for(j=0;j<10;j++)
	 	{
		 count[j]=0;
		 }
		 for(i=0;i<n;i++)
	 	{
		 pos=(a[i]/div)%10;
		 bucket[pos][count[pos]++]=a[i];
		 }
		 k=0;
		 for(i=0;i<10;i++)
	 	{
		 for(j=0;j<count[i];j++)
		 {
		 	a[k]=bucket[i][j];
		 	k++;
		 }
		 }
		 div=div*10;
	} 
}
int main()
{
	


              int i,n,a[25];
	printf("enter the elements:");
	scanf("%d",&n);
	printf("Enter %d elements: ",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	radixsort(a,n);
	printf("The sorted elements are:\n");
	for(i=0;i<n;i++)
	printf("%d ",a[i]);
	return 0;
}

