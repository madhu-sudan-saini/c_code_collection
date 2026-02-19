#include<stdio.h>
int main ()
{
	int i,j,n,arr[50],temp,sum=0,c,m,s,p;
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter a element:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
		sum=sum+arr[i];
	}
	printf("array is:\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
		printf("\n");
	}
	printf("sum is :%d\n",sum);
	//for mean
	float mean=sum/n;
	printf("mean is :%f\n",mean);
	//mode
	int freq=0;
	int greatest=0;
	int greatval;
	for(i=0;i<n;i++)
	{
		freq=0;
		for(j=0;j<n;j++)
		{
			arr[i]==arr[j];
			freq++;
		}
	}
	if(freq>=greatest)
	{
		greatest=freq;
		greatval=arr[i];
	}
	printf("mode is :%d\n",greatval);
	//for media
	for(m=0;m<n;m++)
	{
		for(p=i+1;p<n;p++)
		{
			if(arr[m]>arr[p])
			{
				temp=arr[m];
				arr[m]=arr[p];
				arr[p]=temp;
			}
		}
	}
	printf("array in assending order:\n");
	for(s=0;s<n;s++)
	{
		printf("%d ",arr[m]);
		printf("\n");
	}
	if(n%2==0)
	{
		c=arr[n/2]+arr[n/2+1]/2;
	}
	else
	{
		c=arr[n+1]/2;
	}
	printf("media is :%d",c);
	
	return 0;
}
