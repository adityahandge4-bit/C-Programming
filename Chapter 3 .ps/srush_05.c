#include<stdio.h>
#include<string.h>
int main(){
    char str1[45];
    char str2[45];
    int choice;
    int length,length1;
    char str3[45];
    char srush_name[45];
    
   
    printf("Enter the value of the first string:");
    scanf("%s",&str1);
    printf("Enter the value of the second string:");
    scanf("%s",&str2);

    printf("The strings operations are: \n");
    printf("Choice 1 is for finding the length:\n");
    printf("The choice is 2 for comparing the strings:\n");
    printf("The choice is 3 for copying the string:\n");
    printf("The choice is 4 for concatenating the string\n");

    printf("Enter your choice number:");
    scanf("%d", &choice);

    switch(choice){
        case 1:
        length=strlen(str1);
        length1=strlen(str2);
        printf("The length of the str1 is %d\n",length);
        printf("The length of the str2 is %d\n",length1);
        break;

        case 2:
        if(strcmp(str1,str2)==0){
            printf("Both the strings are equal");
        }
        else{
            printf("Both the strings are not equal");
        }

        break;

        case 3:
        strcpy(str3,str1);// jyala copy karaychay te first position and jyachyatun copy karayachay te second position la
        printf("The copied string is %s",str3);
        break;

        case 4:
        strcpy(srush_name,str1);
        strcat(srush_name,str2);
        printf("The concatinated string is %s", srush_name);
        break;
    }
    return 0;

    
}




        
