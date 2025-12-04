#include<stdio.h>
void print(char *s[],int n)
{
	int i;
	for(i=0;i<n;i++)
	printf("%s\n",s[i]);
}
int main()
{
	char *s[]={"c++","java","python","js"};
	print(s,4);
	return 0;
}
