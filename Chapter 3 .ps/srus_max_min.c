#include<stdio.h>
int main(){
    int marks[100];
    int max=0,min=0;
    int n;
    int pass_count=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);
        if(marks[i]<35){
            printf("The student no. %d is failed!\n",i+1);
        }
        else{
            pass_count++;
        }
    }
    printf("The %d number of students are passed!\n",pass_count);
    max=marks[0];
    min=marks[0];
    for (int i = 0; i < n; i++)
    {
        if (marks[i]>max)
        {
            max=marks[i];
        }
        else if(marks[i]<min){
            min=marks[i];
        }
    }
    printf("The greatest value is %d\n",max);
    printf("The smallest value is %d\n",min);
    return 0;
}
        
        
    
    


    
    