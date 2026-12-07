#include<stdio.h>
int main(){
    int num[10],largest,smallest;
    printf("Enter the values inside the array:");
    for (int i = 0;i<=9; i++)
    {
        scanf("%d",&num[i]);
    }

    largest=num[0];
    smallest=num[0];
    for (int i = 0; i <=9; i++)
    {
        if(num[i]>largest){
            largest=num[i];
        }

        if(num[i]<smallest){
            smallest=num[i];
        }
    }

    printf("The smallest number is %d\n",smallest);
    printf("The largest number is %d",largest);

    return 0;
    
    
    
    
}