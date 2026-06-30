#include <stdio.h>

void booking_Room();

int booked[10] = {0};

int roomNumbers[10] =
{
    101, 102, 103, 104, 105,
    201, 202, 203,
    301, 302
};

int roomTypes[10] =
{
    1, 1, 1, 1, 1,
    2, 2, 2,
    3, 3
};

char customerNames[10][50];
char phoneNumbers[10][15];

void booking_Room()
{
    int roomType;
    int roomNumber;
    int i, j;
    int found = 0;

    char customerName[50];
    char phoneNumber[15];

    printf("\n===== BOOK ROOM =====\n");

    printf("1. Single Room ($40/night)\n");
    printf("2. Double Room ($85/night)\n");
    printf("3. Family Room ($120/night)\n");

    printf("Choose Room Type: ");
    scanf("%d", &roomType);

    if (roomType < 1 || roomType > 3)
    {
        printf("Invalid Room Type!\n");
        return;
    }

    printf("\nAvailable Rooms:\n");

    for (i = 0; i < 10; i++)
    {
        if (roomTypes[i] == roomType && booked[i] == 0)
        {
            printf("%d ", roomNumbers[i]);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("\nNo Available Rooms!\n");
        return;
    }

    printf("\n\nChoose Room Number: ");
    scanf("%d", &roomNumber);

    for (i = 0; i < 10; i++)
    {
        if (roomNumbers[i] == roomNumber)
        {
            if (booked[i] == 1)
            {
                printf("Room Already Booked!\n");
                return;
            }

            printf("Customer Name: ");
            scanf("%s", customerName);

            printf("Phone Number: ");
            scanf("%s", phoneNumber);

            /* Copy customer name */
            for (j = 0; customerName[j] != '\0'; j++)
            {
                customerNames[i][j] = customerName[j];
            }
            customerNames[i][j] = '\0';

            /* Copy phone number */
            for (j = 0; phoneNumber[j] != '\0'; j++)
            {
                phoneNumbers[i][j] = phoneNumber[j];
            }
            phoneNumbers[i][j] = '\0';

            booked[i] = 1;

            printf("\n===== BOOKING SUCCESSFUL =====\n");
            printf("Customer Name : %s\n", customerNames[i]);
            printf("Phone Number  : %s\n", phoneNumbers[i]);
            printf("Room Number   : %d\n", roomNumbers[i]);

            return;
        }
    }

    printf("Invalid Room Number!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n===== HOTEL BOOKING SYSTEM =====\n");
        printf("1. Book Room\n");
        printf("2. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                booking_Room();
                break;

            case 2:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 2);

    return 0;
}