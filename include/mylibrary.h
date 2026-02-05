#ifndef MYLIBRARY_H
#define MYLIBRARY_H

#include "library.h"
#include <vector>

class MyLibrary : public AbstractLibrary {
private:
    std::vector<Book> books;
    std::vector<Member*> members;
    
    Book* findBookByISBN(const std::string& isbn);
    Member* findMemberById(const std::string& memberId);
    
public:
    MyLibrary();
    ~MyLibrary();
    
    void addBook(const Book& book) override;
    void registerMember(Member* member) override;
    bool borrowBook(const std::string& memberId, const std::string& isbn) override;
    bool returnBook(const std::string& memberId, const std::string& isbn) override;
    void displayBooks() const override;
    void displayMembers() const override;
};

#endif
