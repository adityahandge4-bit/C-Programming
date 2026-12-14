// Write a C program to find the second largest element in a one-dimensional integer array without sorting the array.  Example:  Array: 12 45 7 89 34 Output: Second largest element = 45

#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[5] = {12, 45, 7, 89, 34};

    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > largest)
        {
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] > second_largest && arr[i] != largest)
        {
            second_largest = arr[i];
        }
    }

    if (second_largest == INT_MIN)
    {
        printf("Second largest distinct element does not exist.");
    }
    else
    {
        printf("Second largest element = %d", second_largest);
    }

    return 0;
}
