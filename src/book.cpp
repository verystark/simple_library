#include "book.hh"
#include <iostream>
#include "date.hh"

using namespace std;

Book::Book(string author, string title, bool available):
    author_(author), title_(title), available_(AVAILABLE), date_loaned_(Date()), due_date_(date_loaned_.advance(28))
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
        due_date_.print();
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
