#include "mylibrary.h"
#include <iostream>
#include <algorithm>

void BookRepository::addBook(const Book& book) {
    books.push_back(book);
}

Book* BookRepository::findBookByISBN(const std::string& isbn) {
    for (auto& book : books) {
        if (book.getISBN() == isbn) {
            return &book;
        }
    }
    return nullptr;
}

std::vector<Book>& BookRepository::getAllBooks() {
    return books;
}

const std::vector<Book>& BookRepository::getAllBooks() const {
    return books;
}

void BookRepository::displayAllBooks() const {
    std::cout << "\n=== Library Books Collection ===" << std::endl;
    if (books.empty()) {
        std::cout << "No books in the library." << std::endl;
        return;
    }
    
    for (const auto& book : books) {
        book.display();
    }
}

MyLibrary::MyLibrary() {}

MyLibrary::~MyLibrary() {
    for (auto member : members) {
        delete member;
    }
}

void MyLibrary::addBook(const Book& book) {
    bookRepo.addBook(book);
    std::cout << "Added book: " << book.getTitle() << std::endl;
}

bool MyLibrary::borrowBook(Member* member, const std::string& isbn) {
    Book* book = findBook(isbn);
    if (!book) {
        std::cout << "Book with ISBN " << isbn << " not found in library." << std::endl;
        return false;
    }
    
    return member->borrowBook(book);
}

bool MyLibrary::returnBook(Member* member, const std::string& isbn) {
    return member->returnBook(isbn);
}

void MyLibrary::displayAllBooks() const {
    bookRepo.displayAllBooks();
}

void MyLibrary::displayAllMembers() const {
    std::cout << "\n=== Library Members ===" << std::endl;
    if (members.empty()) {
        std::cout << "No members registered." << std::endl;
        return;
    }
    
    for (const auto& member : members) {
        member->display();
    }
}

void MyLibrary::registerMember(Member* member) {
    members.push_back(member);
    std::cout << "Registered member: " << member->getName() << std::endl;
}

Book* MyLibrary::findBook(const std::string& isbn) {
    return bookRepo.findBookByISBN(isbn);
}

Member* MyLibrary::findMember(const std::string& memberId) {
    for (auto member : members) {
        if (member->getMemberId() == memberId) {
            return member;
        }
    }
    return nullptr;
}

BookRepository& MyLibrary::getBookRepository() {
    return bookRepo;
}

const std::vector<Member*>& MyLibrary::getMembers() const {
    return members;
}
