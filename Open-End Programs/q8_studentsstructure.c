#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    int marks;
};

int main()
{
    struct Student s[5];
    int i;
    printf("Enter details of 5 students (roll name marks):\n");
    for (i = 0; i < 5; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d %49s %d", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nStudents who scored above 75 marks:\n");
    printf("Roll No | Name | Marks\n");
    for (i = 0; i < 5; i++)
    {
        if (s[i].marks > 75)
        {
            printf("%d | %s | %d\n", s[i].roll, s[i].name, s[i].marks);
        }
    }
    return 0;
}