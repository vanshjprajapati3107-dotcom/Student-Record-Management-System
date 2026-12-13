#include"header.h"

void std_add(std **hptr)
{
	rn=1;
	std *new=(std*)malloc(sizeof(std));
	if(new==0)
	{
		printf("Memory Not Allocated\n");
		return;
	}
	printf("Enter Student Name & Percentage\n");
	scanf("%s %f",new->name,&new->percentage);
	new->next=0;
	
	if((new->percentage)<0.00 || (new->percentage)>100)
	{
		printf("Enter Student Percentage range 0 to 100\n");
		scanf("%f",&new->percentage);
	}
	if(strlen(new->name)==0)
	{
		printf("Enter Student Name\n");
		scanf("%s",new->name);
	}
	
	if(*hptr==0)
	{
		new->rollno=rn;
		*hptr=new;
		return;
	}
	else
	{
		std *t=*hptr;
		while(t)
		{
			if(t->rollno==rn)   //record match only increase rn
			{
				rn++;
				t=*hptr;   //restart the loop
			}
			else
				t=t->next;
		}
		new->rollno=rn;
		
		/*
		while(t)
		{
			if(rn!=t->rollno)
			{
				new->rollno=rn;
				break;
			}
			t = t->next;
			rn++;
		}
		*/
		
		t=*hptr;
		
		while(t->next != 0)
			t = t->next;
		t->next=new;
	}
	printf("Record Add Successful\n");
	std_show(*hptr);
}
