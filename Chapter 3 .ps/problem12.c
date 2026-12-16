// Largest of Three Numbers: Accept three numbers from the user and display the largest number. By using function
#include<stdio.h>
int great(int max){
    printf("The greatest number among all is %d",max);
    return 0;
}
int main(){
    int a,b,c;
    printf("Enter the value of a,b,c:");
    scanf("%d %d %d",&a,&b,&c);
    int greatest;
    if (a>b && a>c)
    {
        greatest=a;
    }

    else if (b>a && b>c)
    {
        greatest=b;
    }

    else{
        greatest=c;
    }

    return great(greatest);    
}