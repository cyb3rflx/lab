#include <stdio.h>
#include <stdint.h>

#define MAXSTUDENTS 10

typedef struct
{
    uint32_t rollNumber;
    uint32_t studentSemister;
    char studentDOB[50];
    char studentBranch[50];
    char studentName[50];
}STUDENT_RECORD_t;

void displayStudents(STUDENT_RECORD_t *students)
{
    uint8_t count = 0;
    for(uint8_t x = 0; x < MAXSTUDENTS; x++)
    {
        if(students[x].rollNumber != 0)
        {
            count++;
            printf("**********\n");
            printf("rollNumber      : %u\n",students[x].rollNumber);
            printf("studentSemister : %u\n",students[x].studentSemister);
            printf("studentDOB      : %s\n",students[x].studentDOB);
            printf("studentBranch   : %s\n",students[x].studentBranch);
            printf("studentName     : %s\n",students[x].studentName);
            printf("**********\n");  
        }
        
    }
    if(count == 0)
    {
        printf("No records saved.\n");
    }
}

void createRecord(STUDENT_RECORD_t *students)
{
    for(uint8_t x = 0; x < MAXSTUDENTS; x++)
    {
        if(students[x].rollNumber == 0)
        {
            printf("rollNumber      : ");
            scanf("%u", &students[x].rollNumber);
            printf("studentSemister : ");
            scanf("%u", &students[x].studentSemister);
            printf("studentDOB      : ");
            scanf(" %49[^\n]", students[x].studentDOB);
            printf("studentBranch   : ");
            scanf(" %49[^\n]", students[x].studentBranch);
            printf("studentName     : ");
            scanf(" %49[^\n]", students[x].studentName); 
            break;
        }
        
    }
}

void deleteRecord(STUDENT_RECORD_t *students)
{
    uint8_t count = 0;
    uint32_t rollNumber_delete;
    printf("Insert rollNumber to delete:");
    scanf("%u", &rollNumber_delete);
    if(rollNumber_delete <= 0)
    {
        printf("Wrong rollNumber\n");
        return;
    }

    for(uint8_t x = 0; x < MAXSTUDENTS; x++)
    {
        if(students[x].rollNumber == rollNumber_delete)
        {
            count++;
            students[x] = (STUDENT_RECORD_t){0};
            printf("Record deletet.\n");
            break; 
        }
        
    }
    if(count == 0)
    {
        printf("No records found with this rollNumber.\n");
    }   
}


int main(void)
{
    uint8_t menu_number = 1;
    STUDENT_RECORD_t students[MAXSTUDENTS] = {0};
    
    printf("Student Managment Program\n");

    while(menu_number != 0)
    {
        printf("Display all records -->1\n");
        printf("Create a record     -->2\n");
        printf("Delete a record     -->3\n");
        printf("Exit Application    -->0\n");
        printf("Enter your option here:");
        scanf("%hhu", &menu_number);

        if(menu_number == 1)
        {
            displayStudents(students);
        }else if(menu_number == 2){
            createRecord(students);
        }else if(menu_number == 3){
            deleteRecord(students);
        }else if (menu_number == 0){
            return 0;
        }else {
            printf("Wrong Number\n");
        }
        

    }
}