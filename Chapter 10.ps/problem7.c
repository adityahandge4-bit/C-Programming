// Write a C program to accept five integer numbers, store them in a file and read and display all numbers from the file.
#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("Integers.txt","a");
    int num[5];
    printf("Enter the values inside the array:");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&num[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        fprintf(ptr,"%d",num[i]);
        fprintf(ptr,"%c",'\n');
    }
    fclose(ptr);
    
    ptr=fopen("Integers.txt","r");
    int n[5];
    for (int i = 0; i < 5; i++)
    {
        fscanf(ptr, "%d", &n[i]);
    }
    printf("The values inside the file are:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",n[i]);
    }

    fclose(ptr);
    return 0;
}
    
    
    
    
    
    