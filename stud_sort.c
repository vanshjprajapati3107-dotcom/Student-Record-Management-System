#include"header.h"

void swap(std *p1, std *p2)
{
    std t;
    t.rollno = p1->rollno;
    p1->rollno = p2->rollno;
    p2->rollno = t.rollno;

    strcpy(t.name, p1->name);
    strcpy(p1->name, p2->name);
    strcpy(p2->name, t.name);

    t.percentage = p1->percentage;
    p1->percentage = p2->percentage;
    p2->percentage = t.percentage;
}

void std_sort(std *hptr)
{
	if(hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	
	char op;
	printf("N/n : Sort with name \nP/p : Sort with percentage\n");
	printf("\n");
	printf("Enter Your Choice : ");
	scanf(" %c",&op);
	
	if(op>='A'&&op<='Z')
		op=op^32;
	
	int i,j,c=count(hptr);
	std *p1,*p2;
	p1=hptr;
	printf("-----------------------------------\n");
	switch(op)
	{
		case 'n':
			for(i=0 ; i<c-1 ; i++)
			{
				p2=p1->next;
				for(j=0 ; j<c-1-i ; j++)
				{
					if((strcmp(p1->name,p2->name))>0)
						swap(p1,p2);
					p2=p2->next;
				}
				p1=p1->next;
			}
			printf("Data Sorted Successful\n");
			break;
		case 'p':
			for(i=0 ; i<c-1 ; i++)
			{
				p2=p1->next;
				for(j=0 ; j<c-1-i ; j++)
				{
					if((p1->percentage) < (p2->percentage))
						swap(p1,p2);
					p2=p2->next;
				}
				p1=p1->next;
			}
			printf("Data Sorted Successful\n");
			break;
		default:printf("Invalid Option\n");
	}
	std_show(hptr);
}
