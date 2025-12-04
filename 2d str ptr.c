#include<stdio.h>
int main()
{
	int i;
	char *s[5]={"c++","java","python","js"};
	int n=sizeof(s)/sizeof(s[0]);
	for(i=0;i<n;i++)
	printf("%s\n",s[i]);
	return 0;
}
