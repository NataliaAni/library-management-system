#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool isBorrowed;

public:
    Book();
    Book(const std::string& title, const std::string& author, const std::string& isbn);
    
    // Getters
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getISBN() const;
    bool getIsBorrowed() const;
    
    // Setters
    void setTitle(const std::string& title);
    void setAuthor(const std::string& author);
    void setISBN(const std::string& isbn);
    void setIsBorrowed(bool borrowed);
    
    void display() const;
};

#endif
