#include"header.h"

void std_show(std *hptr)
{
	if(hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	
	printf("------------------------------------------------------------\n");
	printf("Roll No. Name Percentage\n");
	printf("------------------------------------------------------------\n");
	
	while(hptr)
	{
		printf("%d %s %.2f \n",hptr->rollno,hptr->name,hptr->percentage);
		hptr=hptr->next;
	}
	printf("------------------------------------------------------------\n");
}
