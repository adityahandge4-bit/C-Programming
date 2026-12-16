// Student Grade Calculation: Accept marks of a student in three subjects. Calculate the percentage and display the grade according to the percentage.
#include<stdio.h>
int grade(float percent){
    if (percent>90 && percent<=100)
    {
        printf("The student recieved grade A");
    }
    else if (percent>=80)
    {
        printf("The student recieved grade B");
    }
    else if (percent>=70)
    {
        printf("The student recieved grade C");
    }
    else if (percent>=60)
    {
        printf("The student recieved grade D");
    }
    else if (percent>=50)
    {
        printf("The student recieved grade E");
    }
    else if (percent<=40)
    {
        printf("The student has failed!");
    }
    return 0;
    
    
}
int main(){
    int sub1,sub2,sub3;
    int total;
    float percentage;
    printf("Enter the marks of students in three of the subjects:");
    scanf("%d %d %d",&sub1,&sub2,&sub3);
    total=sub1+sub2+sub3;
    percentage=(total/300.00)*100.00;
    return grade(percentage);
    


}