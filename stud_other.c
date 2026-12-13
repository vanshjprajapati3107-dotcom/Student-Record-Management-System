#include"header.h"

int count(std *hptr)
{
	if(hptr==0)
		return 0;
	int c=0;
	while(hptr)
	{
		c++;
		hptr=hptr->next;
	}
	return c;
}

//before save file use this command for sort data in rollno wise
void std_rnsort(std *hptr)
{
	int i,j,c=count(hptr);;
	std *p1,*p2;
	p1=hptr;
	
	for(i=0 ; i<c-1 ; i++)
	{
		p2=p1->next;
		for(j=0 ; j<c-1-i ; j++)
		{
			if((p1->rollno) > (p2->rollno))
				swap(p1,p2);
			p2=p2->next;
		}
		p1=p1->next;
	}
}

void std_revlink(std **hptr)
{
	if(*hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	int i,c=count(*hptr);
	if(c>1)
	{
		std **s=(std **)malloc(sizeof(std*)*c);
		std *t=*hptr;
		for(i=0 ; i<c ; i++)
		{
			s[i]=t;
			t=t->next;
		}
		
		for(i=c-1 ; i>0 ; i--)
			s[i]->next=s[i-1];
		s[i]->next=0;
		*hptr=s[c-1];
		free(s);
		s=0;
	}
	printf("Reverse Successful\n");
	std_show(*hptr);
}
