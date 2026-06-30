#include <stdio.h>
#include <stdlib.h>
int  main()
{

    int n;
    int *ptr;
    printf("Enter number of element:");
    scanf("%d", &n);
    ptr = (int *)calloc(n, sizeof(int));
    printf("Enter %d number:", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    printf("You entered:");
    for (int i = 0; i < n;  i++)
    {
        printf("%d", ptr[i]);
    }
    free((void *)ptr);
    return 0;
}
