#include <stdio.h>

int main()
{
    int arr[5];
    int *ptr = arr;
    printf("Input 5 numbers: ");
    for(int i = 0; i < 5; i++)
    {
        scanf("%d", ptr + i);
    }
    int max = *ptr;
    for(int i = 1; i < 5; i++)
    {
        if(*(ptr + i) > max)
        {
            max = *(ptr + i);
        }
    }
    printf("Maximum value = %d\n", max);

    return 0;
}