# Contact Book in C

A command-line Contact Book application developed in **C** that allows users to manage their personal contacts efficiently. The application provides functionalities to add, view, search, update, and delete contacts, with persistent data storage using file handling.

---

## Features

- **Add Contact:** Add a new contact with their personal information.
- **Display Contacts:** View all saved contacts in an organized format.
- **Search Contact:** Find a contact by name, phone number, or email.
- **Update Contact:** Modify the information of an existing contact.
- **Delete Contact:** Remove a contact from the address book.
- **Sort Contacts:** Organize contacts alphabetically by name.
- **Data Persistence:** Save contacts to a file and load them when the application starts.
- **Input Validation:** Prevent invalid or duplicate entries.
- **Interactive Menu:** Navigate through the application using a simple command-line interface.

---

## Technologies

- **C**
- Standard C Library
- GCC or another C compiler

---

## Project Structure

```text
05-Contact-Book/
│
├── include/
│   ├── contact.h
│   ├── files.h
│   └── util.h
│
├── src/
│   ├── main.c
│   ├── contact.c
│   ├── files.c
│   └── util.c
│
├── data/
│   └── contacts.dat
│
├── .gitignore
└── README.md
```

---

## How to Compile

Using GCC:

```bash
gcc -Wall -Wextra -std=c11 -Iinclude src/*.c -o ContactBook
```

---

## How to Run

### Windows

```bash
ContactBook.exe
```

### Linux / macOS

```bash
./ContactBook
```

---

## Contact Information

Each contact contains the following information:

| Field        | Description                |
| ------------ | -------------------------- |
| ID           | Unique contact identifier  |
| First Name   | Contact's first name       |
| Last Name    | Contact's last name        |
| Phone Number | Contact's phone number     |
| Email        | Contact's email address    |
| Address      | Contact's physical address |

---

## Application Preview

```text
=================================
          CONTACT BOOK
=================================

1. Add Contact
2. Display All Contacts
3. Search Contact
4. Update Contact
5. Delete Contact
6. Sort Contacts
0. Exit

=================================
Enter your choice:
```

---

## Concepts Practiced

This project is useful for practicing several fundamental C concepts:

- Structures (`struct`)
- Arrays and strings
- Pointers
- Dynamic memory allocation (`malloc`, `realloc`, `free`)
- File handling (`fopen`, `fclose`, `fread`, `fwrite`)
- Functions and modular programming
- String manipulation (`strcmp`, `strcpy`, `strstr`)
- Input validation and error handling
- Sorting and searching algorithms

---

## Future Improvements

Potential features to implement in future versions:

- [ ] Import and export contacts (CSV format).
- [ ] Categorize contacts (Family, Friends, Work, etc.).
- [ ] Add contact profile pictures.
- [ ] Implement advanced search filters.
- [ ] Add password protection.
- [ ] Implement a graphical user interface (GUI).

---

## Author

**Abdou**

- GitHub: [abdourhd](https://github.com/abdourhd)

---

## License

This project is open-source and available for educational purposes.
