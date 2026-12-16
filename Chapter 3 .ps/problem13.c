// Area of Geometrical Shapes: Accept the choice of shape (circle, rectangle or square). Calculate and display the area using a switch statement.
#include<stdio.h>
int display(int shape){
    float r, length, breadth, side;
    float area;
    switch (shape)
    {
    case 1:
        printf("Enter the value of radius:");
        scanf("%f", &r);
        area = 3.142 * (r * r);
        printf("The area of circle is %f", area);
        break;

    case 2:
        printf("Enter the length and breadth of rectangle:");
        scanf("%f %f", &length, &breadth);
        area = length * breadth;
        printf("The area of rectangle is %f", area);
        break;

    case 3:
        printf("Enter the side of square:");
        scanf("%f", &side);
        area = side * side;
        printf("The area of square is %f", area);
        break;

    default:
        printf("Invalid Case!");
        break;
    }
}
int main(){
    
    printf("Enter your choice for circle as 1, recatngle as 2 and square as 3");
    int shape;
    printf("Enter the shape:");
    scanf("%d",&shape);
    return display(shape);
    

}