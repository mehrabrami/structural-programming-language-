#include <stdio.h>
#include <string.h>

#define MAX_EMPLOYEES 100

struct Employee
{
    int id;
    char name[49];
    float salary;
    int age;
};

struct Employee empList[MAX_EMPLOYEES];
int count = 0;

void insertEmployee();
void showEmployees();
void findEmployee();

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("\n1. Add New Employee");
        printf("\n2. Show All Employees");
        printf("\n3. Search Employee");
        printf("\n4. Exit");

        printf("\n\nSelect an option (1-4): ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            insertEmployee();
        }
        else if(choice == 2)
        {
            showEmployees();
        }
        else if(choice == 3)
        {
            findEmployee();
        }
        else if(choice == 4)
        {
            printf("\nProgram terminated successfully!\n");
            break;
        }
        else
        {
            printf("\nInvalid option! Please enter 1 to 4.\n");
        }
    }

    return 0;
}

void insertEmployee()
{
    if(count == MAX_EMPLOYEES)
    {
        printf("\nEmployee storage is full!\n");
        return;
    }

    printf("\n----- ADD EMPLOYEE DETAILS -----\n");

    printf("Enter Employee ID: ");
    scanf("%d", &empList[count].id);

    printf("Enter Employee Name: ");
    scanf("%48s", empList[count].name);

    printf("Enter Employee Salary: ");
    scanf("%f", &empList[count].salary);

    printf("Enter Employee Age: ");
    scanf("%d", &empList[count].age);

    count++;

    printf("\nEmployee information saved successfully!\n");
}

void showEmployees()
{
    int i;

    if(count < 1)
    {
        printf("\nNo employee information available!\n");
        return;
    }

    printf("\n========== EMPLOYEE INFORMATION ==========\n");

    for(i = 0; i < count; i++)
    {
        printf("\nEmployee Number: %d\n", i + 1);
        printf("-----------------------------------\n");

        printf("Employee ID     : %d\n", empList[i].id);
        printf("Employee Name   : %s\n", empList[i].name);
        printf("Employee Salary : %.2f\n", empList[i].salary);
        printf("Employee Age    : %d\n", empList[i].age);

        printf("-----------------------------------\n");
    }
}

void findEmployee()
{
    int searchID;
    int found = 0;

    if(count == 0)
    {
        printf("\nNo employee records available!\n");
        return;
    }

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &searchID);

    for(int i = 0; i < count; i++)
    {
        if(empList[i].id == searchID)
        {
            printf("\n----- EMPLOYEE FOUND -----\n");

            printf("Employee ID     : %d\n", empList[i].id);
            printf("Employee Name   : %s\n", empList[i].name);
            printf("Employee Salary : %.2f\n", empList[i].salary);
            printf("Employee Age    : %d\n", empList[i].age);

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("\nEmployee with ID %d was not found!\n", searchID);
    }
}
