#include<stdio.h>
#include<stdlib.h>
#include<string.h>

extern int rn;

struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
};

typedef struct student std;

void std_add(std **);
void std_show(std *);
int count(std *);
void std_delete(std **);
void std_alldelete(std **);
void std_modify(std*);
void std_sort(std *);
void std_rnsort(std *);
void swap(std *, std *);
void std_save(std *);
void std_read(std **);
void std_revlink(std **);
void std_exit(std *);

