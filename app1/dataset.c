//File: dataset.c
//Author: Jimmy Lee
//Date: 2/11/26
//Description: A set that stores information about students in a college

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "set.h"

#define age_range 13 //18-30 year olds range

/*
 * Big O: O(1)
 * 
 * Creates a set that holds information of students regarding their age and ids
 */
typedef struct info
{
	int age;
	int id;
	struct info *next;
} INFO;

/*
 * Big O: O(1)
 * 
 * Creates a set that holds students within an age range
 */
typedef struct student
{
	INFO *list[age_range];
	int length;
	int count;
	int minAge;
	int maxAge;
} STUDENT;

/*
 * Big O: O(n) n is the number of students
 *
 * Creates a data set that returns an empty set of student information
 */
STUDENT *createDataSet(int maxStudents)
{
	STUDENT *p = (STUDENT *)malloc(sizeof(STUDENT));
	assert(p != NULL);
	for (int i = 0; i < age_range; i++)
		p->list[i] = NULL;
	p->length = maxStudents;
	p->count = 0;
	p->maxAge = 0;
	p->minAge = 100;
	return p;
}

/*
 * Big O: O(n) n is the number of students
 *
 * Destroys a data set and frees is from memory
 */
void destroyDataSet(STUDENT *p)
{
	assert(p != NULL);
	for (int i = 0; i < age_range; i++)
	{
		INFO *pCur = p->list[i];
		while (pCur != NULL)
		{
			INFO *temp = pCur;
			pCur = pCur->next;
			free(temp);
		}
	}
	free(p);
}

/*
 * Big O: O(n) n is the number of students
 *
 * Creates of list of students with the matching names and outputs their ids
 */
void searchAge(STUDENT *p, int age)
{
	assert(p != NULL);
	int idx = age - 18;
	INFO *pCur = p->list[idx];
	if (pCur == NULL)
		printf("Nothing found\n");
	while (pCur != NULL)
	{
		printf("Age: %d\tID: %d\n", pCur->age, pCur->id);
		pCur = pCur->next;
	}
}
/* 
 * Big O(1)
 *
 * Inserts student data into a set
 */
void insertion(STUDENT *p, int age, int id)
{
	assert(p != NULL);
	assert(p->count < p->length);
	int idx = age - 18;
	INFO *new = malloc(sizeof(INFO));
	new->age = age;
	new->id = id;
	new->next = p->list[idx];
	p->list[idx] = new;
	if (age > p->maxAge)
		p->maxAge = age;
	if (age < p->minAge)
		p->minAge = age;
	p->count++;
}

/*
 * Big O: O(n) n is the number of students
 *
 * Deletes a student from the set
 */
void deletion(STUDENT *p, int age)
{
	assert(p != NULL && p->count != 0);
	int idx = age - 18;
	INFO *pCur = p->list[idx];
	if (pCur == NULL)
		printf("Nothing found\n");
	while (pCur != NULL)
	{
		INFO *temp = pCur;
		pCur = pCur->next;
		free(temp);
		p->count--;
	}
	printf("Sucessfully deleted all students ages %d\n", age);
	p->list[idx] = NULL;
	if (p->count == 0)
	{
		p->minAge = 100;
		p->maxAge = 0;
	}
	if (age == p->minAge || age == p->maxAge)
	{
		p->minAge = 100;
		p->maxAge = 0;
		for (int i = 0; i < age_range; i++)
		{
			if (p->list[i] != NULL)
			{
				if (p->minAge > p->list[i]->age)
					p->minAge = p->list[i]->age;
				if (p->maxAge < p->list[i]->age)
					p->maxAge = p->list[i]->age;
			}
		}
	}			
}

/*
 * Big O: O(1)
 *
 * Returns the age gap of the oldest and youngest student in the set
 */
int maxAgeGap(STUDENT *p)
{
	assert(p != NULL);
	return p->maxAge - p->minAge;
}
