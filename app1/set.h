//File: set.h
//Author: Jimmy Lee
//Date: 2/11/26
//Description: This file contains the function declarations used in dataset.c

typedef struct student STUDENT;

STUDENT *createDataSet(int maxStudents);

void destroyDataSet(STUDENT *p);

void searchAge(STUDENT *p, int age);

void insertion(STUDENT *p, int age, int id);

void deletion(STUDENT *p, int age);

int maxAgeGap(STUDENT *p);
