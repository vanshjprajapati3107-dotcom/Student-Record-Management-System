#include"header.h"

void std_delete(std **hptr)
{
	if(*hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	
	char op;
	printf("R/r : Enter roll number to delete \nN/n : Enter name to delete\n");
	printf("\n");
	printf("Enter Your Choice : ");
	scanf(" %c",&op);
	
	if(op>='A'&&op<='Z')
		op=op^32;
	
	std *prev,*del=*hptr;
	int i,f,c=0;
	f=count(*hptr);
	std *p[f];
	printf("-----------------------------------\n");
	switch(op)
	{
		case 'r':int n;
				printf("Enter Roll no : ");
				scanf("%d",&n);
				
				while(del)
				{
					if(n==del->rollno)
					{
						if(del==*hptr)
							*hptr=del->next;
						else
							prev->next=del->next;
						
						free(del);
						del=0;
						printf("Deleted Successful\n");
						return;
					}
					prev=del;
					del=del->next;
				}
				printf("Record Not Found\n");
				break;
			
		case 'n':char nm[25];
				printf("Enter Name : ");
				scanf("%s",nm);
				
				while(del)
				{
					if((strcmp(nm,del->name))==0)
					{
						printf("%d %s %f \n",del->rollno,del->name,del->percentage);
						p[c++]=del;
						
						/*
						if(del==*hptr)
							*hptr=del->next;
						else
							prev->next=del->next;
						
						free(del);
						return;
						*/
					}
					prev=del;
					del=del->next;
				}
				if(c==0)
					printf("Record Not Found\n");
				else
				{
					printf("\n");
					printf("Enter Roll no : ");
					scanf("%d",&n);
					for(i=0 ; i<c ; i++)
					{
						if(p[i]->rollno==n)
						{
							del=p[i];
							prev=0;
							std *t=*hptr;
							while(t!=del)
							{
								prev=t;
								t=t->next;
							}
							
							if(del==*hptr)
								*hptr=del->next;
							else
								prev->next=del->next;
							
							free(del);
							printf("Deleted Successfully\n");
							return;
						}
					}
					printf("Roll No Not Found\n");
				}
				break;
			
		default:printf("Invalid Option\n");
				break;
	}
	std_show(*hptr);
}

void std_alldelete(std **hptr)
{
	if(*hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	std *del=*hptr;
	while(del)
	{
		*hptr=del->next;
		free(del);
		del=*hptr;
	}
	*hptr=0;
	printf("All Record Delete\n");
}


