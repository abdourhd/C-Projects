#ifndef CONTACT_H
#define CONTACT_H

#define FIRSTNAME_MAX_LEN 30
#define LASTNAME_MAX_LEN 30
#define PHONE_MAX_LEN 15
#define EMAIL_MAX_LEN 120
#define ADDRESS_MAX_LEN 120

typedef struct {
    int id;
    char firstname[FIRSTNAME_MAX_LEN];
    char lastname[LASTNAME_MAX_LEN];
    char phone[PHONE_MAX_LEN];
    char email[EMAIL_MAX_LEN];
    char address[ADDRESS_MAX_LEN];
} Contact;

typedef struct {
    Contact *contacts;
    int count;
} ContactBook;

void addContact(ContactBook *book);
void displayContacts(ContactBook *book);
void searchContact(ContactBook *book);
void updateContact(ContactBook *book);
void deleteContact(ContactBook *book);
void sortContacts(ContactBook *book);

#endif