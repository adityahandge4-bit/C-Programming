//  Student Marks Analysis: Accept marks of 10 students using an array. Calculate and display the total and average marks.
#include<stdio.h>
int main(){
    int marks[10];
    int total=0;
    int average;
    printf("Enter the marks scored by the students:");
    for (int i = 0; i <=9; i++)
    {
        scanf("%d",&marks[i]);
        total+=marks[i];
    }

    average=(total)/10;

    printf("The total marks is %d\n",total);
    printf("Average of the marks of the students is %d",average);
    
}