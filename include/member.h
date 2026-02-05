#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <vector>
#include "book.h"

class Member {
protected:
    std::string name;
    std::string memberId;
    std::vector<Book*> borrowedBooks;
    int maxBooks;

public:
    Member(const std::string& name, const std::string& memberId, int maxBooks);
    virtual ~Member() {}
    
    std::string getName() const;
    std::string getMemberId() const;
    std::vector<Book*> getBorrowedBooks() const;
    int getMaxBooks() const;
    int getBorrowedCount() const;
    
    virtual bool borrowBook(Book* book);
    virtual bool returnBook(const std::string& isbn);
    virtual void display() const;
};

class RegularMember : public Member {
public:
    RegularMember(const std::string& name, const std::string& memberId);
    void display() const override;
};

class PremiumMember : public Member {
public:
    PremiumMember(const std::string& name, const std::string& memberId);
    void display() const override;
};

#endif // MEMBER_H
