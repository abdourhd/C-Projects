#include <stdio.h>
#include <stdlib.h>

#include "files.h"

void loadContacts(ContactBook *book) {
    FILE *file = fopen(FILE_NAME, "rb");
    if (file == NULL) {
        return;
    }

    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    rewind(file);
    book->count = fileSize / sizeof(Contact);

    if (book->count > 0) {
        book->contacts = malloc(book->count * sizeof(Contact));
        if (book->contacts == NULL) {
            printf("Memory allocation failed!\n");
            book->count = 0;
            fclose(file);
            exit(1);
        }
        fread(book->contacts, sizeof(Contact), book->count, file);
    }

    fclose(file);
}

void saveContacts(ContactBook *book) {
    FILE *file = fopen(FILE_NAME, "wb");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }

    if (book->count > 0) {
        fwrite(book->contacts, sizeof(Contact), book->count, file);
    }

    fclose(file);
}