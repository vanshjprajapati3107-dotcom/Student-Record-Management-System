#include"header.h"

void std_save(std *hptr)
{
	if(hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	std_rnsort(hptr);
	FILE *fd=fopen("student.dat","w");
	while(hptr)
	{
		fprintf(fd,"%d %s %.2f \n",hptr->rollno,hptr->name,hptr->percentage);
		hptr=hptr->next;
	}
	
	fclose(fd);
	printf("Records Saved Successfully\n");
}

void std_read(std **hptr)
{
	FILE *fs=fopen("student.dat","r");
	if(fs==0)
	{
		printf("File Is Not Present\n");
		return;
	}
	
	while(1)
	{
		std *new=(std*)malloc(sizeof(std));
		if(new==0)
		{
			printf("Memory Not Allocated\n");
			return;
		}
		
		if(fscanf(fs,"%d %s %f",&new->rollno,new->name,&new->percentage)==-1)
			break;
			
		new->next=0;
		if(*hptr==0)
			*hptr=new;
		else
		{
			std *t=*hptr;
			
			while(t->next != 0)
				t = t->next;
			t->next=new;
		}
	}
	fclose(fs);
}

void std_exit(std *hptr)
{
	char op;
	printf("S/s : Save and exit \nE/e : Exit without saving\n");
	printf("\n");
	printf("Enter Your Choice : ");
	scanf(" %c",&op);
	
	if(op>='A'&&op<='Z')
		op=op^32;
	printf("-----------------------------------\n");
	switch(op)
	{
		case's':std_save(hptr);
				return;
		case'e':return;
		default:printf("Invalid Option\n");
				break;
	}
	
}
