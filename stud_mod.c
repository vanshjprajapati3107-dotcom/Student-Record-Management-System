#include"header.h"

void std_modify(std* hptr)
{
	if(hptr==0)
	{
		printf("No Record Found\n");
		return;
	}
	
	char op;
	printf("R/r : Search by roll number \nN/n : Search by name \nP/p : Search by percentage\n");
	printf("\n");
	printf("Enter Your Choice : ");
	scanf(" %c",&op);
	
	if(op>='A'&&op<='Z')
		op=op^32;
	
	std *mod=hptr;
	int i,c=0;
	int f=count(hptr);
	std *p[f];
	printf("-----------------------------------\n");
	switch(op)
	{
		case 'r':
				int n;
				printf("Enter Roll no : ");
				scanf("%d",&n);
				
				while(mod)
				{
					if(n==mod->rollno)
					{
						printf("%d %s %f \n",mod->rollno,mod->name,mod->percentage);
						
						printf("Enter Modify Name:\n");
						scanf("%s",mod->name);
						
						printf("Enter Modify Percentage:\n");
						scanf("%f",&mod->percentage);
						printf("\n");
						if((mod->percentage)<0.00 || (mod->percentage)>100)
						{
							printf("Enter Student Percentage range 0 to 100\n");
							scanf("%f",&mod->percentage);
						}
						if(strlen(mod->name)==0)
						{
							printf("Enter Student Name\n");
							scanf("%s",mod->name);
						}
						
						std_show(hptr);
						return;
					}
					mod=mod->next;
				}
				printf("Record Not Found\n");
				break;
			
		case 'n':
				char nm[25];
				printf("Enter Name : ");
				scanf("%s",nm);
				
				while(mod)
				{
					if((strcmp(nm,mod->name))==0)
					{
						printf("%d %s %f \n",mod->rollno,mod->name,mod->percentage);
						p[c++]=mod;
					}
					mod=mod->next;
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
							printf("%d %s %f \n",p[i]->rollno,p[i]->name,p[i]->percentage);
							
							printf("Enter Modify Name:\n");
							scanf("%s",p[i]->name);
							
							printf("Enter Modify Percentage:\n");
							scanf("%f",&p[i]->percentage);
							printf("\n");
							if((p[i]->percentage)<0.00 || (p[i]->percentage)>100)
							{
								printf("Enter Student Percentage range 0 to 100\n");
								scanf("%f",&p[i]->percentage);
							}
							if(strlen(p[i]->name)==0)
							{
								printf("Enter Student Name\n");
								scanf("%s",p[i]->name);
							}
							
							std_show(hptr);
							return;
						}
					}
					printf("Roll No Not Found\n");
				}
				break;
				
		case 'p':
				float pr;
				printf("Enter Percentage : ");
				scanf("%f",&pr);
				
				while(mod)
				{
					if(pr==mod->percentage)
					{
						printf("%d %s %f \n",mod->rollno,mod->name,mod->percentage);
						p[c++]=mod;
					}
					mod=mod->next;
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
							printf("%d %s %f \n",p[i]->rollno,p[i]->name,p[i]->percentage);
							printf("\n");
							printf("Enter Modify Name:\n");
							scanf("%s",p[i]->name);
							
							printf("Enter Modify Percentage:\n");
							scanf("%f",&p[i]->percentage);
							
							if((p[i]->percentage)<0.00 || (p[i]->percentage)>100)
							{
								printf("Enter Student Percentage range 0 to 100\n");
								scanf("%f",&p[i]->percentage);
							}
							if(strlen(p[i]->name)==0)
							{
								printf("Enter Student Name\n");
								scanf("%s",p[i]->name);
							}
							
							std_show(hptr);
							return;
						}
					}
					printf("Roll No Not Found\n");
				}
				break;
				
		default:printf("Invalid Option\n");
				break;
	}
}
