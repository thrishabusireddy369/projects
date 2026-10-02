#include"header.h"
void sortRecords(SLL *ptr)
{
    char op;
    SLL *temp;
    SLL *temp1;
    int roll;
    char name[50];
    float percentage;

    if(ptr==0)
    {
        printf("No records found\n");
        return;
    }

    printf("N/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    switch(op)
    {
        case 'n':
        case 'N':
            for(temp=ptr;temp;temp=temp->next)
            {
                for(temp1=temp->next;temp1;temp1=temp1->next)
                {
                    if(strcmp(temp->name,temp1->name)>0)
                    {
                        roll=temp->rollno;
                        temp->rollno=temp1->rollno;
                        temp1->rollno=roll;

                        strcpy(name,temp->name);
                        strcpy(temp->name,temp1->name);
                        strcpy(temp1->name,name);

                        percentage=temp->percentage;
                        temp->percentage=temp1->percentage;
                        temp1->percentage=percentage;
                    }
                }
            }

            printf("Records sorted by name\n");
            break;


        case 'p':
        case 'P':
            for(temp=ptr;temp;temp=temp->next)
            {
                for(temp1=temp->next;temp1;temp1=temp1->next)
                {
                    if(temp->percentage<temp1->percentage)
                    {
                        roll=temp->rollno;
                        temp->rollno=temp1->rollno;
                        temp1->rollno=roll;

                        strcpy(name,temp->name);
                        strcpy(temp->name,temp1->name);
                        strcpy(temp1->name,name);

                        percentage=temp->percentage;
                        temp->percentage=temp1->percentage;
                        temp1->percentage=percentage;
                    }
                }
            }

            printf("Records sorted by percentage\n");
            break;


        default:
            printf("Invalid choice\n");
    }
}

