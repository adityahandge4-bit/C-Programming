#include<stdio.h>
struct customer{
    char name [45];
    double mobile_no;
    char city[45];
};
int main(){
    struct customer e[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the name of customer:");
        scanf(" %[^\n]",e[i].name);
        printf("Enter the mobile no of customer:");
        scanf("%lf",&e[i].mobile_no);
        printf("Enter the city of the customer:");
        scanf(" %[^\n]",e[i].city);

    }

    int choice;
    printf("Enter your choice:");
    printf("Enter 1 for customer with all details and 2 for customer mobile number and name and 3 for the city ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        for (int i = 0; i <5; i++)
        {
            printf("The customer's details are:\n");
            printf("The name of the customer is %s\n",e[i].name);
            printf("The mobile number of the customer is %lf",e[i].mobile_no);
            printf("The city of the customer is %s\n",e[i].city);
        }

        case 2:
            for (int i = 0; i < 5; i++)
            {
                printf("The customer's details are:\n");
                printf("The name of the customer is %s\n", e[i].name);
                printf("The mobile number of the customer is %lf", e[i].mobile_no);
            }

        case 3:
            for (int i = 0; i < 5; i++)
            {
                printf("The city of the customer is %s\n", e[i].city);
            }


    }
    return 0;
}