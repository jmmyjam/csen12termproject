//File: college.c
//Author: James Lee
//Date: 2/18/26
//Description: A driver file that is an interface for the set college.c

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <time.h>
#include "set.h"

#define MAX_SIZE 3000

int main()
{
	srand(time(NULL));
	STUDENT *student = createDataSet(MAX_SIZE);
	int id = rand() % 2 + 1;
	for (int i = 0; i < 1000; i++)
	{
		int age = rand() % 13 + 18;
		insertion(student, age, id);
		id += rand() % 2 + 1;
	}
	int randomAge = rand() % 13 + 18;
	searchAge(student, randomAge);
	randomAge = rand() % 13 + 18;
	deletion(student, randomAge);
	int gap = maxAgeGap(student);
	printf("Max age gap: %d\n", gap);
	destroyDataSet(student);
}
