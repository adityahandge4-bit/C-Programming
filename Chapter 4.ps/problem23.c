#include<stdio.h>
int main(){
    int x,y;
    printf("Enter the value of x and y: ");
    scanf("%d %d",&x,&y);
    int num[x][y];
    for (int i = 1; i <=x; i++)
    {
        for (int j = 1; j <=i; j++)
        {
            printf("%d",j);
            printf(" ");
            num[x][y]=j;
        }
        
        for (int j = 1; j <=(x-i); j++)
        {
            printf(" ",num[x][y]);
        }

        printf("\n");   
    }
    return 0;
    
}