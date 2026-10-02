#include"header.h"
int main()
{
SLL *headptr=0;
int c;
char op;
while(1)
{

        printf("\n******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all the records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");

        scanf(" %c", &op);

  switch(op)
        {
            case 'a':
            case 'A':
                addRecord(&headptr);
                break;

            case 'd':
            case 'D':
                deleteRecord(&headptr);
                break;

            case 's':
            case 'S':
                showRecords(headptr);
                break;

            case 'm':
            case 'M':
                modifyrecord(headptr);
                break;

            case 'v':
            case 'V':
                saveRecords(headptr);
                break;

            case 't':
            case 'T':
                sortRecords(headptr);
                break;

            case 'l':
            case 'L':
                deleteAllRecords(&headptr);
                break;

            case 'r':
            case 'R':reverselinkRecord(&headptr); break;

            case 'e':
            case 'E':
                printf("\nExiting the program...\n");
                exit(0);
              

            default:
                printf("\nInvalid choice! Please try again.\n");

        }

    }
}
