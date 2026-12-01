#include <stdio.h>  //鸡兔同笼
int main()
{
int x,y; //x鸡，y兔
	for(x=1;x<=35;x++)
	{
		for(y=1;y<=35;y++)
		{
			if(x+y==35 && x*2+y*4==94)
			{
				printf("鸡=%d,兔=%d",x,y);
				
			}
			
			
			
			
		}
		
		
		
	}
return 0;	
	
	
}
