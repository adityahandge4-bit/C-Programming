// Write a C program to accept student name and marks, store them in a file and read and display the stored information.
#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("student_info.txt","w");
    char name[23];
    int marks;
    printf("Enter the name of student:\n");
    scanf("%s",&name);
    printf("Enter the marks of student:");
    scanf("%d",&marks);

    char details[56]={"The details of the student are: \n"};
    fprintf(ptr,"%s",details);
    fprintf(ptr,"%s",name);
    fprintf(ptr,"%c",'\n');
    fprintf(ptr,"%d",marks);

    fclose(ptr);
    return 0;


}