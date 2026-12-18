#include <stdio.h>
#include <stdlib.h>

#include "contact.h"
#include "files.h"
#include "util.h"

ContactBook book = {NULL, 0};

int main() {
    int choice = 1;
    loadContacts(&book);

    while(choice != 0) {
        printf("\n========================================================================================================\n                                              CONTACT BOOK \n========================================================================================================\n\n1. Add Contact\n2. Display All Contacts\n3. Search Contact\n4. Update Contact\n5. Delete Contact\n6. Sort Contacts\n0. Exit\n\n========================================================================================================\nEnter your choice: ");
        choice = readInt();
        switch (choice)
        {
        case 1:
            addContact(&book);
            break;

        case 2:
            displayContacts(&book);
            break;

        case 3:
            searchContact(&book);
            break;

        case 4:
            updateContact(&book);
            break;

        case 5:
            deleteContact(&book);
            break;

        case 6:
            sortContacts(&book);
            break;

        case 0:
            printf("\nSaving and exiting...\n");
            break;
        
        default:
            printf("Invalid option! Try again.\n");
        }
    }

    free(book.contacts);
    printf("Goodbye!\n");

    return 0;
}