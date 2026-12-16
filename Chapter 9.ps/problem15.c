//. Array Element Search: Accept 10 integer elements in an array and search for a given number using linear search.
#include<stdio.h>
int search(int n[10]){
    int found=0;
    int number;
    printf("Enter the number which you want to search:");
    scanf("%d",&number);
    int index;
    for (int i = 0; i < 10; i++)
    {
        if(n[i]==number){
            found=1;
            index=i+1;
            break;

        }

    }
    if(found==1){
        printf("%d is present inside the array at %d location",number,index);
    }
    else if(found==0){
        printf("%d is not present inside the array",number);
    }
    return 0;
   
    
}
int main(){
    int num[10];
    printf("Enter the elements inside the array:");
    for (int i = 0; i <10; i++)
    {
        scanf("%d",&num[i]);
    }
    return search(num);    
}