#include <stdio.h>

enum BookStatus {
    AVAILABLE,
    BORROWED,
    LOST
};

typedef struct {
    int id;
    char title[50];
    enum BookStatus status;
} Book;

int main() {
    Book book;
    int statusInput;

    // Input
    scanf("%d", &book.id);
    scanf("%s", book.title);
    scanf("%d", &statusInput);

    // Output book information
    printf("Book ID: %d\n", book.id);
    printf("Title: %s\n", book.title);

    // Display status
    if (statusInput == 0) {
        printf("Status: AVAILABLE\n");
    } else if (statusInput == 1) {
        printf("Status: BORROWED\n");
    } else if (statusInput == 2) {
        printf("Status: LOST\n");
    } else {
        printf("INVALID STATUS\n");
    }

    return 0;
}