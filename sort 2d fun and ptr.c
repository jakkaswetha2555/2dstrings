#include<stdio.h>
#include<string.h>
void sort(char *s[],int n)
{
	int i,j;
	char *temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1-i;j++)
		{
		if(strcmp(s[j],s[j+1])>0)
		{
		temp=s[j];
		s[j]=s[j+1];
		s[j+1]=temp;
		}
	    }
	}
	for(i=0;i<n;i++)
	printf("%s\n",s[i]);
}
int main()
{
	char arr[10][10],*s[10];
	int i,n;
	printf("Enter no of strings:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	scanf("%s",arr[i]);
	s[i]=arr[i];
    }
	sort(s,n);
	return 0;
}
