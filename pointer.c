#include<stdio.h>
int main(){
    int num=50;
    int *p;
    int **p2;
    p=&num;
    p2=&p;
    printf("The value of num is: %d\n", num);
    printf("The value pointed to by p is: %d\n", *p);
    printf("The value pointed to by p2 is: %d\n", **p2);
    return 0;
}