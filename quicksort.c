#include<stdio.h>
void QuickSort(int a[],int left,int right)
{
	int i,j,t,pivot;
	if(left<right)
	{
		i=left;
		j=right;
		pivot=left;
		while(i<j)
		{
			while(a[i]<=a[pivot]&&i<right)
			i++;
			while(a[j]>a[pivot])
			j--;
			if(i<j)
			{
				t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
		t=a[j];
		a[j]=a[pivot];
		a[left]=t;
		QuickSort(a,left,j-1);//left sub array
		QuickSort(a,j+1,right);//right sub array	
	}
}
int main()
{
	int arr[25],n,i;
	printf("Enter n values");
	scanf("%d",&n);
	printf("Enter %d values",n);
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	QuickSort(arr,0,n-1);
	printf("Sorted array is");
	for(i=0;i<n;i++)
	printf("%d",arr[i]);
	return 0;
}
	
