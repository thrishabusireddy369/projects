#include "header.h"
void deleteRecord(SLL **ptr)
{
    char op;
    int roll;
    char name[50];
    SLL *del,*prev;

    if(*ptr==0)
    {
        printf("No records found\n");
        return;
    }

    printf("R/r : Enter roll number to delete\n");
    printf("N/n : Enter name to delete\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    switch(op)
    {
        case 'r':
        case 'R':
            printf("Enter roll number: ");
            scanf("%d",&roll);

            del=*ptr;
            prev=0;

            while(del)
            {
                if(del->rollno==roll)
                {
                    if(prev==0)
                        *ptr=del->next;
                    else
                        prev->next=del->next;

                    free(del);

                    printf("Record deleted successfully\n");
                    return;
                }

                prev=del;
                del=del->next;
            }

            printf("Record not found\n");
            break;

        case 'n':
        case 'N':
            printf("Enter name: ");
            scanf(" %[^\n]",name);

            del=*ptr;

            while(del)
            {
                if(strcmp(del->name,name)==0)
                {
                    printf("%d %s %f\n",
                           del->rollno,
                           del->name,
                           del->percentage);
                }

                del=del->next;
            }

            printf("Enter roll number to delete: ");
            scanf("%d",&roll);

            del=*ptr;
            prev=0;

            while(del)
            {
                if(del->rollno==roll)
                {
                    if(prev==0)
                        *ptr=del->next;
                    else
                        prev->next=del->next;

                    free(del);

                    printf("Record deleted successfully\n");
                    return;
                }

                prev=del;
                del=del->next;
            }

            printf("Record not found\n");
            break;

        default:
            printf("Invalid choice\n");
    }
}
