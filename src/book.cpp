#include "book.hh"
#include <iostream>
#include "date.hh"

using namespace std;

Book::Book(string author, string title):
    author_(author), title_(title), available_(AVAILABLE), due_date_(Date())
{
}

Book::~Book()
{
}

void Book::print() const
{
    cout << author_ << " : " << title_ << endl;
    if (available_) {
        cout << "- available" << endl;
    } else {
        cout << "- loaned: ";
        due_date_.print();
    }
}
