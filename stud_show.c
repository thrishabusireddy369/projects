#include "header.h"
void showRecords(SLL *ptr)
{
printf("**********\n");
if(ptr==0)
{
printf("No records found\n");
printf("*********\n");
return ;
}
while(ptr)
{
printf("%d %s %f \n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
}
