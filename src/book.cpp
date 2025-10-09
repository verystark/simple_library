#include "book.hh"
#include "date.hh"
#include <iostream>

using namespace std;

Book::Book(string author, string title, bool available):
    author_(author), title_(title), available_(AVAILABLE), date_loaned_(Date())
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
        date_loaned_.print();
        cout << "- to be returned: ";
    }
}

void Book::loan(Date& today)
{
    if (available_) {
        available_ = false;
        date_loaned_ = today;
    } else {
        cout << "Already loaned: cannot be loaned" << endl;
    }

}
