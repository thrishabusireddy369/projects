#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student
{
int rollno;
char name[20];
float percentage;
struct student *next;
}SLL;
void addRecord(SLL **);
void deleteRecord(SLL **);
void showRecords(SLL *);
int countNode(SLL *);
void modifyrecord(SLL *);
void saveRecords(SLL *);
void sortRecords(SLL *);
void deleteAllRecords(SLL **);
void reverselinkRecord(SLL **);

