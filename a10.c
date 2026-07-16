#include<stdio.h>
struct quence 
{
	int arr[10];
	int f;
	int r;
};
struct quence s;
int main()
{
	int item,ch,x,i;
	s.f=0;
	s.r=-1;
	int n=5;
	do{
		printf("enter 1.for add ele \t\t 2.for delect ele\n 3.for display the ele\t\t 4 . for exit \n");
		printf("enteer the your choice :");
		scanf("%d",&ch);
		if(ch==1)
		{
			if(s.r==n-1)
			{
				printf("the quence is full\n");
			
			}
			else
			{
				printf("enter the element\n");
				scanf("%d",&item);
				s.r=s.r+1;
				s.arr[s.r]=item;
			}
		}
		else if(ch==2)
		{
			if(s.f>s.r)
		    {
		    	printf("quence is empty\n");
			}
			else
			{
				x=s.arr[s.f];
				s.f=s.f+1;
				printf("the delect element is %d\n",x);
			}	
		}
		else if(ch==3)
		{
			if(s.f>s.r)
			{
				printf("qeunce is empty\n");
			}
			else{
				printf("the elements are in quence\n");
				for(i=s.f;i<=s.r;i++)
				{
					printf("arr[%d]=%d\n",i,s.arr[i]);
				}
			}
			
		}
		if(ch>4)
		{
			printf("enteer program is exit \n");
		}
		}while(ch<4);
		return 0;
	}
