#include "mylibrary.h"
#include <iostream>
#include <algorithm>

MyLibrary::MyLibrary() {}

MyLibrary::~MyLibrary() {
    for (auto member : members) {
        delete member;
    }
}

Book* MyLibrary::findBookByISBN(const std::string& isbn) {
    for (auto& book : books) {
        if (book.getISBN() == isbn) {
            return &book;
        }
    }
    return nullptr;
}

Member* MyLibrary::findMemberById(const std::string& memberId) {
    for (auto member : members) {
        if (member->getMemberId() == memberId) {
            return member;
        }
    }
    return nullptr;
}

void MyLibrary::addBook(const Book& book) {
    books.push_back(book);
    std::cout << "Added book to library: " << book.getTitle() << std::endl;
}

void MyLibrary::registerMember(Member* member) {
    members.push_back(member);
    std::cout << "Registered member: " << member->getName() << std::endl;
}

bool MyLibrary::borrowBook(const std::string& memberId, const std::string& isbn) {
    Member* member = findMemberById(memberId);
    Book* book = findBookByISBN(isbn);
    
    if (!member) {
        std::cout << "Member " << memberId << " not found." << std::endl;
        return false;
    }
    
    if (!book) {
        std::cout << "Book " << isbn << " not found." << std::endl;
        return false;
    }
    
    return member->borrowBook(book);
}

bool MyLibrary::returnBook(const std::string& memberId, const std::string& isbn) {
    Member* member = findMemberById(memberId);
    
    if (!member) {
        std::cout << "Member " << memberId << " not found." << std::endl;
        return false;
    }
    
    return member->returnBook(isbn);
}

void MyLibrary::displayBooks() const {
    std::cout << "\n=== LIBRARY BOOKS (" << books.size() << " total) ===" << std::endl;
    for (const auto& book : books) {
        book.display();
    }
}

void MyLibrary::displayMembers() const {
    std::cout << "\n=== LIBRARY MEMBERS (" << members.size() << " total) ===" << std::endl;
    for (const auto& member : members) {
        member->display();
    }
}
