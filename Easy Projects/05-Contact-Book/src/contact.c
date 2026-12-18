#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "contact.h"
#include "files.h"
#include "util.h"

void addContact(ContactBook *book) {
    Contact newContact;
    printf("\n===================================== ADD CONTACT =====================================\n");
    newContact.id = generateID(book);
    printf("Enter the firstname of the contact: ");
    readString(newContact.firstname, FIRSTNAME_MAX_LEN);
    printf("Enter the lastname of the contact: ");
    readString(newContact.lastname, LASTNAME_MAX_LEN);
    printf("Enter the phone number of the contact: ");
    readString(newContact.phone, PHONE_MAX_LEN);
    printf("Enter the email of the contact: ");
    readString(newContact.email, EMAIL_MAX_LEN);
    printf("Enter the address of the contact: ");
    readString(newContact.address, ADDRESS_MAX_LEN);

    Contact *temp = realloc(book->contacts, (book->count + 1) * sizeof(Contact));
    if (temp == NULL) {
        printf("Memory allocation failed!\n\n");
        return;
    }

    book->contacts = temp;
    book->contacts[book->count] = newContact;
    book->count++;

    saveContacts(book);

    printf("\nContact added successfully!\n");
    printf("Contact ID: %d\n", newContact.id);
}

void displayContacts(ContactBook *book) {
    printf("\n===================================== ALL CONTACTS =====================================\n");
    if (book->count == 0) {
        printf("No contacts available.\n");
        return;
    }

    for (int i = 0; i < book->count; i++) {
        displayContact(book->contacts[i]);
    }

    printf("\nTotal contacts: %d\n", book->count);
}

void searchContact(ContactBook *book) {
    printf("\n=================================== SEARCH CONTACT ===================================\nChoose a method of searching:\n1. Search by ID\n2. Search by First Name\n3. Search by Last Name\n\nEnter your choice: ");
    int searchChoice = readInt();
    int index;
    switch(searchChoice)
    {
    case 1:
        printf("Enter ID: ");
        int ID = readInt();
        index = findContactByID(ID, book);
        if(index != -1) {
            displayContact(book->contacts[index]);
        } else {
            printf("Contact not found!\n");
        }

        break;

    case 2:
        printf("Enter First Name: ");
        char firstName[FIRSTNAME_MAX_LEN];
        readString(firstName, FIRSTNAME_MAX_LEN);
        index = -1;
        for(int i = 0; i < book->count; i++) {
            if(strcmp(book->contacts[i].firstname, firstName) == 0) {
                index = i;
                break;
            }
        }
        if(index != -1) {
            displayContact(book->contacts[index]);
        } else {
            printf("Contact not found!\n");
        }

        break;

    case 3:
        printf("Enter Last Name: ");
        char lastName[LASTNAME_MAX_LEN];
        readString(lastName, LASTNAME_MAX_LEN);
        index = -1;
        for(int i = 0; i < book->count; i++) {
            if(strcmp(book->contacts[i].lastname, lastName) == 0) {
                index = i;
                break;
            }
        }
        if(index != -1) {
            displayContact(book->contacts[index]);
        } else {
            printf("Contact not found!\n");
        }

        break;

    default:
        printf("Invalid option!\n");
    }
}

void updateContact(ContactBook *book) {
    printf("\n=================================== UPDATE CONTACT ===================================\nEnter ID: ");
    int ID = readInt();
    int index = findContactByID(ID, book);
    if(index != -1) {
        printf("\nEnter new information:\n");
        printf("First Name: ");
        readString(book->contacts[index].firstname, FIRSTNAME_MAX_LEN);
        printf("Last Name: ");
        readString(book->contacts[index].lastname, LASTNAME_MAX_LEN);
        printf("Phone Number: ");
        readString(book->contacts[index].phone, PHONE_MAX_LEN);
        printf("Email: ");
        readString(book->contacts[index].email, EMAIL_MAX_LEN);
        printf("Address: ");
        readString(book->contacts[index].address, ADDRESS_MAX_LEN);
        saveContacts(book);
        printf("\nContact updated successfully!\n");
    } else {
        printf("Contact not found!\n");
    }
}

void deleteContact(ContactBook *book) {
    printf("\n=================================== DELETE CONTACT ===================================\nEnter ID: ");
    int ID = readInt();
    int index = findContactByID(ID, book);
    if(index != -1) {
        for(int i = index; i < (book->count - 1); i++) {
            book->contacts[i] = book->contacts[i+1];
        }

        if (book->count == 1) {
            free(book->contacts);
            book->contacts = NULL;
            book->count = 0;
        } else {
            Contact *temp = realloc(book->contacts, (book->count - 1) * sizeof(Contact));
            if (temp == NULL) {
                printf("Memory allocation failed!\n\n");
                return;
            }
            book->contacts = temp;
            book->count--;
        }
        saveContacts(book);

        printf("\nContact deleted successfully!\n");

    } else {
        printf("Contact not found!\n");
    }
}

void sortContacts(ContactBook *book) {
    printf("\n=================================== SORT CONTACT =====================================\n");
    if(book->count < 2) {
        printf("Not enough contacts to sort!\n");
        return;
    }

    Contact temp;
    for (int i = 0; i < book->count - 1; i++) {
        for (int j = 0; j < book->count - i - 1; j++) {

            if (strcmp(book->contacts[j].lastname, book->contacts[j + 1].lastname) > 0) {
                temp = book->contacts[j];
                book->contacts[j] = book->contacts[j + 1];
                book->contacts[j + 1] = temp;
            }
        }
    }

    saveContacts(book);
    printf("Contacts sorted alphabetically!\n");
}