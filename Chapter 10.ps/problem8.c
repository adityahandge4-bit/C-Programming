// Write a C program to create a text file, write a sentence into it, read the file and count the total number of characters.
#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("characters.txt","a");
    char c[45]={"I will crack the GATE exam!"};
    fprintf(ptr,"%s",c);
    fclose(ptr);

    ptr=fopen("characters.txt","r");
    int length=0;
    int ch;
    while((ch=fgetc(ptr))!=EOF){
        length++;  
    } 
    printf("The length of the string is %d",length);
    fclose(ptr);
    return 0;
}
