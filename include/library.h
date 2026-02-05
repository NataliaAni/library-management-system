#ifndef LIBRARY_H
#define LIBRARY_H

#include "book.h"
#include "member.h"
#include <vector>
#include <string>

class AbstractLibrary {
public:
    virtual ~AbstractLibrary() {}
    
    virtual void addBook(const Book& book) = 0;
    virtual void registerMember(Member* member) = 0;
    virtual bool borrowBook(const std::string& memberId, const std::string& isbn) = 0;
    virtual bool returnBook(const std::string& memberId, const std::string& isbn) = 0;
    virtual void displayBooks() const = 0;
    virtual void displayMembers() const = 0;
};

#endif
