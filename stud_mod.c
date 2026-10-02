#include"header.h"
void modifyrecord(SLL *ptr)
{
    char op;
    int roll;
    char name[50];
    float percentage;
    SLL *temp;

    if(ptr==0)
    {
        printf("No records found\n");
        return;
    }

    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    switch(op)
    {
        case 'r':
        case 'R':
            printf("Enter roll number: ");
            scanf("%d",&roll);

            temp=ptr;

            while(temp)
            {
                if(temp->rollno==roll)
                {
                    printf("Roll No: %d\n",temp->rollno);
                    printf("Name: %s\n",temp->name);
                    printf("Percentage: %f\n",temp->percentage);

                    printf("Enter new name: ");
                    scanf(" %[^\n]",temp->name);

                    printf("Enter new percentage: ");
                    scanf("%f",&temp->percentage);

                    printf("Record modified successfully\n");
                    return;
                }

                temp=temp->next;
            }

            printf("Record not found\n");
            break;


        case 'n':
        case 'N':
            printf("Enter name: ");
            scanf(" %[^\n]",name);

            temp=ptr;

            while(temp)
            {
                if(strcmp(temp->name,name)==0)
                {
                    printf("%d %s %f\n",
                           temp->rollno,
                           temp->name,
                           temp->percentage);
                }

                temp=temp->next;
            }

            printf("Enter roll number to modify: ");
            scanf("%d",&roll);

            temp=ptr;

            while(temp)
            {
                if(temp->rollno==roll)
                {
                    printf("Enter new name: ");
                    scanf(" %[^\n]",temp->name);

                    printf("Enter new percentage: ");
                    scanf("%f",&temp->percentage);

                    printf("Record modified successfully\n");
                    return;
                }

                temp=temp->next;
            }

            printf("Record not found\n");
            break;


        case 'p':
        case 'P':
            printf("Enter percentage: ");
            scanf("%f",&percentage);

            temp=ptr;

            while(temp)
            {
                if(temp->percentage==percentage)
                {
                    printf("%d %s %f\n",
                           temp->rollno,
                           temp->name,
                           temp->percentage);
                }

                temp=temp->next;
            }

            printf("Enter roll number to modify: ");
            scanf("%d",&roll);

            temp=ptr;

            while(temp)
            {
                if(temp->rollno==roll)
                {
                    printf("Enter new name: ");
                    scanf(" %[^\n]",temp->name);

                    printf("Enter new percentage: ");
                    scanf("%f",&temp->percentage);

                    printf("Record modified successfully\n");
                    return;
                }

                temp=temp->next;
            }

            printf("Record not found\n");
            break;


        default:
            printf("Invalid choice\n");
    }
}
