#include <stdio.h>
union Data
{
    int number;
    char letter;
    float decimal;
};
int main()
{
    union Data d;
    d.number = 65;
    printf("Number: %d\n", d.number);
    d.letter = 'A';
    printf("Letter: %c\n", d.letter);
    printf("Size of union: %zu\n", sizeof(d));
    return 0;
}