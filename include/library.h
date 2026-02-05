#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>
#include "book.h"
#include "member.h"

class AbstractLibrary {
public:
    virtual ~AbstractLibrary() {}
    
    virtual void addBook(const Book& book) = 0;
    virtual bool borrowBook(Member* member, const std::string& isbn) = 0;
    virtual bool returnBook(Member* member, const std::string& isbn) = 0;
    virtual void displayAllBooks() const = 0;
    virtual void displayAllMembers() const = 0;
    
    virtual Book* findBook(const std::string& isbn) = 0;
    virtual Member* findMember(const std::string& memberId) = 0;
};

#endif // LIBRARY_H
