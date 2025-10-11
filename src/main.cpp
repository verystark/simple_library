#include "date.hh"
#include "book.hh"
#include <iostream>

int main()
{
    // Creating a date
    Date today(3, 10, 2025);

    // Creating a book
    Book book1("Phil Knight", "Shoe Dog");
    book1.print();

    // Loaning a book
    book1.loan(today);

    // Two weeks later
    today.advance(14);

    // Trying to loan a loaned book
    book1.loan(today);
    book1.print();

    // Renewing a book
    book1.renew();
    book1.print();

    // Returning the book
    book1.give_back();

    // Trying to renew an available book
    book1.renew();
    book1.print();

    // Loaning again (two weeks later)
    book1.loan(today);
    book1.print();

    return EXIT_SUCCESS;
}
