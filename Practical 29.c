#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee emp[5];
    int i, j;

    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Employee Name: ");
        scanf("%49s", emp[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("Enter salary %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    // Display employee details
    printf("\n===== Employee Information =====\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("Salary %d: %.2f\n",
                   j + 1, emp[i].salary[j]);
        }
    }
 return 0;
} 