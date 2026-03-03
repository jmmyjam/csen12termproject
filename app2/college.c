//File: college.c 
//Author: James Lee
//Date: 2/18/26
//Description: Interface for the data set college.c

#include <stdio.h>
#include <stdlib.h>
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
	int random = rand() % 2000 + 1;
	searchID(student, random);
	random = rand() % 2000 + 1;
	deletion(student, random);
	destroyDataSet(student);
}
