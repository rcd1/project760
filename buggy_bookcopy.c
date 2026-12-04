#include <stdlib.h>
/*
Ryan Davis
ITEC 760
Professor Kfoury
11/28/2026
Part 5!!!
*/
/// @brief A struct meant to represent a Physical Copy of a Book within my Library Management System.
/// @param copyId an int that will tell us which copy of this type of book we have
/// @param available an int that wil tell us if this copy of the book is available (1 = yes, 0 = no)
typedef struct {
    int copyId;
    int available;
} BookCopy;
/// @brief Add a new BookCopy
/// @param copyId the Id of this physical book copy.
/// @return a pointer referencing a new BookCopy Object (returns NULL if allocation fails)
BookCopy *createBookCopy(int copyId);
/// @brief Check if a bookcopy is available!
/// @param copy the bookcopy we want to check
/// @return an int representing whether the book is available (1 = yes, 0 = no)
int isAvailable(const BookCopy *copy); 
/// @brief Checkout a book, making that copy unavailable
/// @param copy the bookcopy we want to checkout
/// @return an int representing if the function was completed (1 = yes, 0 = no)
int checkoutBook(BookCopy *copy);
/// @brief Return a book, making that copy available again.
/// @param copy the bookcopy we want to return
/// @return an int representing if the function was successful (1 = yes, 0 = no)
int returnBook(BookCopy *copy);

BookCopy *createBookCopy(int copyId) {
    BookCopy *copy = malloc(sizeof(BookCopy));

    copy->copyId = copyId;
    copy->available = 1;

    return copy;
}
void destroyBookCopy(BookCopy *copy) {
    free(copy);
}

int isAvailable(const BookCopy *copy) {
    return copy->available;
}

int checkoutBook(BookCopy *copy) {
    if (isAvailable(copy) == 1){
        copy->available = 0;
        return 1;
    } 
    return 0;

}

int returnBook(BookCopy *copy) {
    if (isAvailable(copy) == 0) {
        copy->available = 1;
        return 1;
    }
    return 0;
}