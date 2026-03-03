//File: set.h
//Author: Jimmy Lee
//Date: 2/18/26
//Description: This file contains the function declarations used in dataset.c

typedef struct student STUDENT;

STUDENT *createDataSet(int maxStudents);

void destroyDataSet(STUDENT *p);

void searchID(STUDENT *p, int id);

void insertion(STUDENT *p, int age, int id);

void deletion(STUDENT *p, int age);
