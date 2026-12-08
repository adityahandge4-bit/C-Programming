// .Even and Odd Numbers : Accept 10 numbers in an array and count the number of even and odd elements.
#include<stdio.h>
int main(){
    int num[10];
    int even=0,odd=0;
    printf("Enter the values inside the array:");
    for (int i = 0; i <=9; i++)
    {
        scanf("%d", &num[i]);
        if (num[i]%2==0)
        {
            even++;
        }
        else{
            odd++;
        }
        
    }

    printf("There are %d even numbers inside the array\n",even);    
    printf("There are %d odd numbers inside the array",odd);    

    return 0;
    

}