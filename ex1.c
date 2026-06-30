#include <stdio.h>

void main(){
    int num=25;
    int *ptr=&num;
    printf("The value of num is: %d\n", num);
    printf("The address of num is: %p\n", &num);
    printf("The value of ptr is: %p\n", ptr);

    printf("The value pointed to by ptr is: %d\n", *ptr);
   
}