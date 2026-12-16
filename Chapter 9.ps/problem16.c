// Even and Odd Numbers: Accept 10 numbers in an array and count the number of even and odd elements.
#include<stdio.h>
int even_odd(int n[10]){
    int even=0,odd=0;
    for (int i = 0; i < 10; i++)
    {
        if(n[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("The number of even value inside the array is %d\n",even);
    printf("The number of odd value inside the array is %d\n",odd);
    return 0;
    
    
}
int main(){
    int num[10];
    printf("Enter the elements inside the array:");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
    }
    return even_odd(num);
    
    
}