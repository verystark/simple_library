#ifndef BOOK_HH
#define BOOK_HH
#include <string>
#include "date.hh"

using namespace std;

// Default value for availability
const bool AVAILABLE = true;

class Book {
public:
    // Default constructor if not yet borrowed
    Book(string author, string title, bool available = AVAILABLE);

    // Constructor
    Book(string author, string title);
    
    // Destructor
    ~Book();

    // Prints the author and title of the book
    void print() const;

    // Loan book
    void loan(Date& today);

private:
    string author_;
    string title_;
    bool available_;
    Date date_loaned_;
    Date due_date_;
}


#endif // BOOK_HH