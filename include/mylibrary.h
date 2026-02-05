#ifndef MYLIBRARY_H
#define MYLIBRARY_H

#include "library.h"
#include <vector>
#include <memory>

class BookRepository {
private:
    std::vector<Book> books;

public:
    void addBook(const Book& book);
    Book* findBookByISBN(const std::string& isbn);
    std::vector<Book>& getAllBooks();
    const std::vector<Book>& getAllBooks() const;
    void displayAllBooks() const;
};

class MyLibrary : public AbstractLibrary {
private:
    BookRepository bookRepo;
    std::vector<Member*> members;
    
public:
    MyLibrary();
    virtual ~MyLibrary();
    
    void addBook(const Book& book) override;
    bool borrowBook(Member* member, const std::string& isbn) override;
    bool returnBook(Member* member, const std::string& isbn) override;
    void displayAllBooks() const override;
    void displayAllMembers() const override;
    
    void registerMember(Member* member);
    Book* findBook(const std::string& isbn) override;
    Member* findMember(const std::string& memberId) override;
    
    BookRepository& getBookRepository();
    const std::vector<Member*>& getMembers() const;
};

#endif // MYLIBRARY_H
