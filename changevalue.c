#include <stdio.h>
int main()
{
    int num;
    int *ptr = &num;
    printf("Input a number: ");
    scanf("%d", &num);

    printf("Original value of num: %d\n", num);
    *ptr = *ptr * 2;
    printf("New value of num: %d\n", *ptr);
    return 0;
}
