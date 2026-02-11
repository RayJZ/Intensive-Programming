#include <iostream>
#include <string>
#include <vector>

#include "Library.h"

/**
  Zero argument constructor initializes a library with a shelf but no books.
*/
Library::Library() {
  std::vector<Book> tmp;
  shelf_ = tmp;  // initialize my shelf
}

/**
  Prints out each book in the library, one per line to cout
*/
void Library::PrintBooks() {
  for (Book b : shelf_) {
    std::cout << b.title << " by " << b.author << std::endl;
  }
}

void Library::Donate(Book b)
{
    shelf_.push_back(b);
}

std::ostream &operator<<(std::ostream &os, const Library &l)
{
    for(int i=0;i<l.shelf_.size();i++)
        os << l.shelf_[i] << std::endl;
    return os;
}

std::ostream &operator<<(std::ostream &os, const Book &b)
{
    os << b.title << " by " << b.author;
    return os;
}

bool Book::operator==(const Book &b)
{
    return title==b.title && author==b.author;
}
