
#include <stdio.h>

struct student
{
    char name[45];
    int sub1;
    int sub2;
    int sub3;
    int sub4;
    int sub5;
};

int main()
{
    struct student e[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter the name of the student: ");
        scanf(" %44[^\n]", e[i].name);

        printf("Enter marks in subject 1: ");
        scanf("%d", &e[i].sub1);

        printf("Enter marks in subject 2: ");
        scanf("%d", &e[i].sub2);

        printf("Enter marks in subject 3: ");
        scanf("%d", &e[i].sub3);

        printf("Enter marks in subject 4: ");
        scanf("%d", &e[i].sub4);

        printf("Enter marks in subject 5: ");
        scanf("%d", &e[i].sub5);
    }

    for (int i = 0; i < 5; i++)
    {
        int sum;

        float average;
        float percentage;

        sum = e[i].sub1 + e[i].sub2 + e[i].sub3 + e[i].sub4 + e[i].sub5;

        average = sum / 5.0;

        percentage = (sum / 500.0) * 100;

        printf("\nName of student: %s\n", e[i].name);

        printf("Total marks: %d\n", sum);

        printf("Average marks: %.2f\n", average);

        printf("Percentage: %.2f%%\n", percentage);
    }

    return 0;
}
