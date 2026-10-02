#include "header.h"
void deleteAllRecords(SLL **ptr)
{
if(*ptr==0)
{
printf("No records found\n");
return ;
}
int c=1;
SLL *del=*ptr;
while(*ptr)
{
*ptr=del->next;
printf("Node deleted:%d\n",c++);
sleep(1);
free(del);
del=*ptr;
}
printf("all nodes deleted\n");
}
