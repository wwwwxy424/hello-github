#include <stdio.h> //数组比大小
int main()
{
	int a[10];
	for(int i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
		
	}
	int max=a[0];
	int min=a[0];
	for(int i=1;i<10;i++)
	{
		if(a[i]>max) max=a[i];
		if(a[i]<min) min=a[i];
		
		
		
	}
	printf("max=%d min=%d",max,min);
	return 0;
	
	
}
