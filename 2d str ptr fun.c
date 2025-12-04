#include<stdio.h>
void print(char s[][10],int n)
{
	int i;
	for(i=0;i<n;i++)
	printf("%s",s[i]);
}
int main()
{
	int i;
	char s[4][10]={"c++","java","python","js"};
	print(s,4);
	return 0;
}
