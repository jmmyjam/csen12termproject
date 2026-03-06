//File: dataset.c
//Author: James Lee
//Date: 2/18/26
//Description: An implementation for a data set for information of students

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "set.h"

typedef struct student
{
	int *age; 
	int *id;
	char *flag;
	int length;
	int count;
} STUDENT;

int hashint(int key, int i)
{
	return (key + i) % 3011; //3011 is the next prime number > 3000
}
	

STUDENT *createDataSet(int maxStudents)
{
	STUDENT *p = (STUDENT *)malloc(sizeof(STUDENT));
	assert(p != NULL);
	p->age = (int *)malloc(sizeof(int) *maxStudents);
	p->id = (int *)malloc(sizeof(int) *maxStudents);
	p->flag = (char *)malloc(sizeof(char) *maxStudents);
	for (int i = 0; i < maxStudents; i++)
	{
		p->age[i] = 0;
		p->id[i] = -1;
		p->flag[i] = 'E';
	}
	p->length = maxStudents;
	p->count = 0;
	return p;
}

void destroyDataSet(STUDENT *p)
{
	assert(p != NULL);
	free(p->age);
	free(p->id);
	free(p->flag);
	free(p);
}

void searchID(STUDENT *p, int id)
{
	assert(p != NULL);
	for (int i = 0; i < 3011; i++)
	{
		int idx = hashint(id, i);
		if (p->flag[idx] == 'F' && p->id[idx] == id)
		{
			printf("Found match\nAge: %d\tID: %d\n", p->age[idx], p->id[idx]);
			return;
		}
	}
	printf("Nothing found\n");
}

void insertion(STUDENT *p, int age, int id)
{
	assert(p != NULL);
	for (int i = 0; i < 3011; i++)
	{
		int idx = hashint(id, i);
		if (p->flag[idx] == 'E' || p->flag[idx] == 'D')
		{
			p->age[idx] = age;
			p->id[idx] = id;
			p->flag[idx] = 'F';
			return;
		}
	}
}

void deletion(STUDENT *p, int id)
{
	assert(p != NULL);
	for (int i = 0; i < 3011; i++)
	{
		int idx = hashint(id, i);
		if (p->flag[idx] == 'F' && p->id[idx] == id)
		{
			p->age[idx] = 0;
			p->id[idx] = -1;
			p->flag[idx] = 'D';
			printf("Sucessfully deleted student #%d\n", id);
			return;
		}
	}
	printf("Nothing found\n");
}
