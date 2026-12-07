#include<stdio.h>
int main(){
    int x,y,even,odd;
    even=0;
    odd=0;
    printf("The value of x and y: ");
    scanf("%d %d",&x,&y);

    int arr[x][y];
    for (int i = 1; i <=x; i++)
    {
        for (int j= 1; j <=y; j++)
        {
            scanf("%d",&arr[i][j]);
            if (arr[i][j]%2==0)
            {
                even++;
            }

            else{
                odd++;
            }
            

        }
        
    }

    printf("No. of even elements inside the matrix is %d\n",even);
    printf("No. of odd elements inside the matrix is %d",odd);
    return 0;
    
}