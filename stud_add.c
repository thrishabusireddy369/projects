#include "header.h"
void addRecord(SLL **ptr)
{
    SLL *new;
    SLL *p;
    int roll=1;

    new=malloc(sizeof(SLL));

    if(new==0)
    {
        printf("Memory not available\n");
        return;
    }

    while(1)
    {
        p=*ptr;

        while(p)
        {
            if(p->rollno==roll)
            {
                roll++;
                break;
            }
            p=p->next;
        }

        if(p==0)
            break;
    }

    new->rollno=roll;

    printf("Enter student name: ");
    scanf(" %s",new->name);

    printf("Enter percentage: ");
    scanf("%f",&new->percentage);

    if(new->percentage<0 || new->percentage>100)
    {
        printf("Invalid percentage\n");
        free(new);
        return;
    }

    new->next=0;

    if(*ptr==0)
    {
        *ptr=new;
    }
    else
    {
        p=*ptr;

        while(p->next)
            p=p->next;

        p->next=new;
    }

    printf("Record added successfully\n");
    printf("Roll No: %d\n",new->rollno);
}

