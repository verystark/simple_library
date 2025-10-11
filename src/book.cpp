#include "book.hh"
#include "date.hh"
#include <iostream>

using namespace std;

Book::Book(string author, string title, bool available):
    author_(author), title_(title), available_(AVAILABLE), date_loaned_(Date()), due_date_(Date())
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
        due_date_ = date_loaned_;
        due_date_.advance(28);
    } else {
        cout << "Already loaned: cannot be loaned" << endl;
    }

}

void Book::give_back()
{
    if (!available_) {
        available_ = true;
    } else {
        cout << "Not loaned: cannot be returned" << endl;
    }
}

void Book::renew()
{
    if (!available_) {
        due_date_.advance(28);
    } else {
        cout << "Not loaned: cannot be renewed" << endl;
    }
}