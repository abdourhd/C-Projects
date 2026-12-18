#ifndef UTIL_H
#define UTIL_H

#include "contact.h"

void readString(char *buffers, int size);
int readInt();
int generateID(ContactBook *book);
int findContactByID(int id, ContactBook *book);
void displayContact(Contact c);

#endif