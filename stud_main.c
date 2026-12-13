#include"header.h"

int rn=1;

int main()
{
	std *hptr=0;
	char op;
	std_read(&hptr);
	while(1)
	{
		printf("a/A : Add new record \nd/D : Delete a record \ns/S : Show the list \nm/M : Modify a record \nv/V : Save records \ne/E : Exit \nt/T : Sort the list \nl/L : Delete all the records \nr/R : Reverse the list\n");
		printf("\n");
		printf("Enter Your Choice : ");
		scanf(" %c",&op);
		
		if(op>='A'&&op<='Z')
			op=op^32;
		printf("------------------------------------------------------------\n");
		switch(op)
		{
			case 'a':
					std_add(&hptr);
						break;
			
			case 'd':
					std_delete(&hptr);
						break;
			
			case 's':
					printf("Show Student Record\n");
					std_show(hptr);
						break;
			
			case 'm':
					std_modify(hptr);
						break;
			
			case 'v':
					std_save(hptr);
						break;
			
			case 'e':
					std_exit(hptr);
					exit(0);
						break;
			
			case 't':
					std_sort(hptr);
						break;
			
			case 'l':
					std_alldelete(&hptr);
						break;
			
			case 'r':
					std_revlink(&hptr);
						break;
			
			default:printf("Invalid Option\n");
						break;
		}
		printf("\n");
	}
	
	return 0;
}
