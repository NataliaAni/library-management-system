#include "book.h"
#include <iostream>

Book::Book() : isBorrowed(false) {}

Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), isBorrowed(false) {}

std::string Book::getTitle() const {
    return title;
}

std::string Book::getAuthor() const {
    return author;
}

std::string Book::getISBN() const {
    return isbn;
}

bool Book::getIsBorrowed() const {
    return isBorrowed;
}

void Book::setTitle(const std::string& title) {
    this->title = title;
}

void Book::setAuthor(const std::string& author) {
    this->author = author;
}

void Book::setISBN(const std::string& isbn) {
    this->isbn = isbn;
}

void Book::setIsBorrowed(bool borrowed) {
    isBorrowed = borrowed;
}

void Book::display() const {
    std::cout << "Title: " << title 
              << "\nAuthor: " << author 
              << "\nISBN: " << isbn
              << "\nStatus: " << (isBorrowed ? "Borrowed" : "Available")
              << "\n" << std::endl;
}
