#include<stdio.h>
void marge(int a[],int low,int mid,int high)
{
	int i,j,k;
	int b[100];
	i=j=k=0;
	i=low;
	j=mid;
	k=low;
	while(i<mid && j<=high)
	{
		if(a[i]>a[j])
		{
			b[k]=a[j];
			k++;
			j++;
		}
		else
		{
			b[k]=a[i];
			k++;
			i++;
		}
	}
		while(i<mid)
		{
			b[k]=a[i];
			k++;
			i++;
		}
		while(j<=high)
		{
			b[k]=a[j];
			k++;
			j++;	
		}
	for(i=low;i<high;i++)
	{
		a[i]=b[i];
	}		
}
margesort(int a[],int low,int high)
{
	int mid;
	if(low<high)
	{
	mid=(low+high)/2;
	margesort(a,low,mid);
	margesort(a,mid+1,high);
	marge(a,low,mid,high);
   }
}
printmargesort(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
}
int main()
{
	int n=5;
	int a[]={3,5,2,8,1};
	margesort(a,0,4);
	printmargesort(a,n);
	return 0;
}
