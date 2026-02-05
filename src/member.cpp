#include "member.h"
#include <iostream>

Member::Member(const std::string& name, const std::string& memberId, int maxBooks)
    : name(name), memberId(memberId), maxBooks(maxBooks) {}

std::string Member::getName() const {
    return name;
}

std::string Member::getMemberId() const {
    return memberId;
}

std::vector<Book*> Member::getBorrowedBooks() const {
    return borrowedBooks;
}

int Member::getMaxBooks() const {
    return maxBooks;
}

int Member::getBorrowedCount() const {
    return borrowedBooks.size();
}

bool Member::borrowBook(Book* book) {
    if (borrowedBooks.size() >= maxBooks) {
        std::cout << "Cannot borrow more books. Maximum limit reached." << std::endl;
        return false;
    }
    
    if (book->getIsBorrowed()) {
        std::cout << "Book is already borrowed." << std::endl;
        return false;
    }
    
    borrowedBooks.push_back(book);
    book->setIsBorrowed(true);
    std::cout << name << " borrowed: " << book->getTitle() << std::endl;
    return true;
}

bool Member::returnBook(const std::string& isbn) {
    for (auto it = borrowedBooks.begin(); it != borrowedBooks.end(); ++it) {
        if ((*it)->getISBN() == isbn) {
            (*it)->setIsBorrowed(false);
            borrowedBooks.erase(it);
            std::cout << name << " returned book with ISBN: " << isbn << std::endl;
            return true;
        }
    }
    
    std::cout << "Book with ISBN " << isbn << " not found in " << name << "'s borrowed list." << std::endl;
    return false;
}

void Member::display() const {
    std::cout << "\nMember ID: " << memberId
              << "\nName: " << name
              << "\nMax Books Allowed: " << maxBooks
              << "\nCurrently Borrowed: " << borrowedBooks.size() << " books" << std::endl;
    
    if (!borrowedBooks.empty()) {
        std::cout << "Borrowed Books:" << std::endl;
        for (const auto& book : borrowedBooks) {
            std::cout << "  - " << book->getTitle() << " (ISBN: " << book->getISBN() << ")" << std::endl;
        }
    }
}

RegularMember::RegularMember(const std::string& name, const std::string& memberId)
    : Member(name, memberId, 3) {}

void RegularMember::display() const {
    std::cout << "[Regular Member]" << std::endl;
    Member::display();
}

PremiumMember::PremiumMember(const std::string& name, const std::string& memberId)
    : Member(name, memberId, 5) {}

void PremiumMember::display() const {
    std::cout << "[Premium Member]" << std::endl;
    Member::display();
}
