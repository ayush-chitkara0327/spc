#include <stdio.h>

struct employer
{
    int id;
    char name[100];
    char designation[100];
};

struct employee
{
    int id;
    char name[100];
    float basicSalary;
};

int main()
{
    int n, m;

    printf("Enter number of employers: ");
    scanf("%d", &n);

    printf("Enter number of employees: ");
    scanf("%d", &m);

    struct employer e1[n];
    struct employee e2[m];

    // Employer input
    printf("Enter employer details:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d %s %s", &e1[i].id, e1[i].name,
              e1[i].designation);
    }

    // Employee input
    printf("Enter employee details:\n");

    for (int i = 0; i < m; i++)
    {
        scanf("%d %s %f", &e2[i].id, e2[i].name,
              &e2[i].basicSalary);
    }

    printf("\n========== EMPLOYER DETAILS ==========\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d %s %s\n", e1[i].id, e1[i].name,
               e1[i].designation);
    }

    printf("\n========== EMPLOYEE DETAILS ==========\n");

    for (int i = 0; i < m; i++)
    {
        printf("%d %s %.2f\n", e2[i].id, e2[i].name,
               e2[i].basicSalary);
    }

    return 0;
}