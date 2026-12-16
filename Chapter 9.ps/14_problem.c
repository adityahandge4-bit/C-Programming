//. Student Marks Analysis: Accept marks of 10 students using an array. Calculate and display the total and average marks.By functions
#include<stdio.h>
int students(int marks[10]){
    float average;
    int total = 0;
    for (int i = 0; i < 10; i++)
    {
        total+=marks[i];
    }
    average=total/10;
    printf("The total of the marks of the students is %d\n",total);
    printf("The average of the marks of students is %f\n",average);
    return 0;
    
}
int main(){

    int marks[10];
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the marks of %d student: \n",i+1);
        scanf("%d",&marks[i]);
    }
    return students(marks);
    
}
