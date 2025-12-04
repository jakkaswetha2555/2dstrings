#include<stdio.h>
int main()
{
	int i;
	char *str[4]={"c++","java","python","js"};
	for(i=0;i<4;i++)
	{
		int j=0;
		while(*(str[i]+j))
		{
			printf("%c",*(str[i]+j));
			j++;
		}
		printf("\n");
	}
	return 0;
}
