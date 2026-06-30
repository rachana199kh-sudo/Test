#include <stdio.h>
int sumarray(int *arr, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += *(arr + i);
    }
    return sum;
}
int main()
{
    int arr[5] = {3, 5, 7, 2, 8};
    int result = sumarray(arr, 5);
    printf("The sum of the array is: %d\n", result);
    return 0;
}