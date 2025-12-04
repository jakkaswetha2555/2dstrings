#include<stdio.h>
#include<string.h>
int main()
{
	int i,j;
	char arr[5][10],*s[5],*temp;
	printf("Enter text:");
	for(i=0;i<5;i++)
	{
	scanf("%s",arr[i]);
	s[i]=arr[i];
    }
	for(i=0;i<5;i++)
	{
		for(j=0;j<4-i;j++)
		{
		if(strcmp(s[j],s[j+1])>0)
		{
		temp=s[j];
		s[j]=s[j+1];
		s[j+1]=temp;
		}
	    }
	}
	for(i=0;i<5;i++)
	printf("%s\n",s[i]);
	return 0;
}
