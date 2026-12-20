#include<stdio.h>
#include<math.h>
int main(){
    //1.don side cha sum ha nehmi tisrya side peksha jast asla pahije
    float a,b,c;
    float area,perimeter,s;
    printf("Enter the value of a,b,c:");
    scanf("%f %f %f",&a,&b,&c);
    perimeter=a+b+c;
    s=(perimeter)/2;
   
    


    if((a=b+c)&&(b=a+c)&&(c=a+b)){
        printf("The triangle is valid");
        area = sqrt(s * (s - a) * (s - b) * (s - c));
        printf("The area of triangle is %f", area);
        // Ith check karaych aaahe ki triangle cha type konta aahe
        if (a==b && b==c)
        {
            printf("The triangle is equilateral triangle\n");
        }
        else if (a==b||b==c||a==c)
        {
            printf("The triangle is Isosceles triangle\n");
        }
        else{
            printf("The triangle is scalene triangle");
        }

        // checking the right angled triangle or not
        if(((a*a)+(c*c)==(b*b))||((b*b)+(c*c)==(a*a)) || ((a*a)+(b*b)==(c*c))){
            printf("The given Triangle is a right angled triangle");
        }

        else{
            printf("The triangle is not a right angled triangle");
        }
    }
    else{
        printf("The triangle is invalid");
    }

}


        
        
