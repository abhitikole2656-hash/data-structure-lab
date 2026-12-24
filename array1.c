#include <stdio.h>

int main()
{
    int marks[100], n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter student marks:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    printf("Student marks are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }

    return 0;
}