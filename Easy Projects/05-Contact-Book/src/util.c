#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "util.h"

void readString(char *buffer, int size) {
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';
    }
}

int readInt() {
    char buffer[50];
    fgets(buffer, sizeof(buffer), stdin);
    return atoi(buffer);
}

int generateID(ContactBook *book) {
    int maxID = 0;
    for (int i = 0; i < book->count; i++) {
        if (book->contacts[i].id > maxID) {
            maxID = book->contacts[i].id;
        }
    }

    return maxID + 1;
}

int findContactByID(int id, ContactBook *book) {
    for (int i = 0; i < book->count; i++) {
        if (book->contacts[i].id == id) {
            return i;
        }
    }

    return -1;
}

void displayContact(Contact c) {
    printf("\n-----------------------------\n");

    printf("ID         : %d\n", c.id);
    printf("First Name : %s\n", c.firstname);
    printf("Last Name  : %s\n", c.lastname);
    printf("Phone      : %s\n", c.phone);
    printf("Email      : %s\n", c.email);
    printf("Address    : %s\n", c.address);

    printf("-----------------------------\n");
}