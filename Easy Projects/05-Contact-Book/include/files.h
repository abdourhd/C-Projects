#ifndef FILES_H
#define FILES_H

#include "contact.h"

#define FILE_NAME "./data/contacts.dat"

void loadContacts(ContactBook *book);
void saveContacts(ContactBook *book);

#endif