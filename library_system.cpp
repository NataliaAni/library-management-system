// ========== COMPLETE LIBRARY SYSTEM IN ONE FILE ==========
#include <iostream>
#include <string>
#include <vector>
#include <memory>

// ===== 1. BOOK CLASS (Encapsulation) =====
class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool borrowed;
    
public:
    Book(std::string t = "", std::string a = "", std::string i = "") 
        : title(t), author(a), isbn(i), borrowed(false) {}
    
    // Getters
    std::string getTitle() const { return title; }
    std::string getAuthor() const { return author; }
    std::string getISBN() const { return isbn; }
    bool isBorrowed() const { return borrowed; }
    
    // Setters
    void setBorrowed(bool b) { borrowed = b; }
    
    void display() const {
        std::cout << title << " by " << author 
                  << " [" << isbn << "] - " 
                  << (borrowed ? "Borrowed" : "Available") 
                  << std::endl;
    }
};

// ===== 2. MEMBER CLASSES (Inheritance) =====
class Member {
protected:
    std::string name;
    std::string id;
    std::vector<Book*> books;
    int maxBooks;
    
public:
    Member(std::string n, std::string i, int max) 
        : name(n), id(i), maxBooks(max) {}
    
    virtual ~Member() {}
    
    std::string getName() const { return name; }
    std::string getId() const { return id; }
    int getMaxBooks() const { return maxBooks; }
    
    virtual bool borrowBook(Book* book) {
        if (books.size() >= maxBooks) {
            std::cout << name << " cannot borrow more books (max: " << maxBooks << ")" << std::endl;
            return false;
        }
        if (book->isBorrowed()) {
            std::cout << "Book already borrowed!" << std::endl;
            return false;
        }
        books.push_back(book);
        book->setBorrowed(true);
        std::cout << name << " borrowed: " << book->getTitle() << std::endl;
        return true;
    }
    
    virtual void display() const {
        std::cout << name << " (" << id << "): " 
                  << books.size() << "/" << maxBooks << " books" << std::endl;
    }
};

class RegularMember : public Member {
public:
    RegularMember(std::string n, std::string i) : Member(n, i, 3) {}
    
    void display() const override {
        std::cout << "[Regular Member] ";
        Member::display();
    }
};

class PremiumMember : public Member {
public:
    PremiumMember(std::string n, std::string i) : Member(n, i, 5) {}
    
    void display() const override {
        std::cout << "[Premium Member] ";
        Member::display();
    }
};

// ===== 3. ABSTRACT LIBRARY (Abstraction) =====
class AbstractLibrary {
public:
    virtual ~AbstractLibrary() {}
    virtual void addBook(const Book& book) = 0;
    virtual void addMember(Member* member) = 0;
    virtual bool borrowBook(std::string memberId, std::string isbn) = 0;
    virtual void showAll() const = 0;
};

// ===== 4. CONCRETE LIBRARY (Implementation) =====
class MyLibrary : public AbstractLibrary {
private:
    std::vector<Book> books;
    std::vector<Member*> members;
    
public:
    MyLibrary() {
        std::cout << "Library created" << std::endl;
    }
    
    ~MyLibrary() {
        for (auto member : members) {
            delete member;
        }
        std::cout << "Library destroyed" << std::endl;
    }
    
    void addBook(const Book& book) override {
        books.push_back(book);
        std::cout << "Added book: " << book.getTitle() << std::endl;
    }
    
    void addMember(Member* member) override {
        members.push_back(member);
        std::cout << "Registered member: " << member->getName() << std::endl;
    }
    
    Book* findBook(std::string isbn) {
        for (auto& book : books) {
            if (book.getISBN() == isbn) {
                return &book;
            }
        }
        return nullptr;
    }
    
    Member* findMember(std::string id) {
        for (auto member : members) {
            if (member->getId() == id) {
                return member;
            }
        }
        return nullptr;
    }
    
    bool borrowBook(std::string memberId, std::string isbn) override {
        Member* member = findMember(memberId);
        Book* book = findBook(isbn);
        
        if (!member) {
            std::cout << "Member not found: " << memberId << std::endl;
            return false;
        }
        
        if (!book) {
            std::cout << "Book not found: " << isbn << std::endl;
            return false;
        }
        
        return member->borrowBook(book);
    }
    
    void showAll() const override {
        std::cout << "\n=== LIBRARY STATUS ===" << std::endl;
        std::cout << "Books: " << books.size() << std::endl;
        std::cout << "Members: " << members.size() << std::endl;
        
        std::cout << "\nBook List:" << std::endl;
        for (const auto& book : books) {
            book.display();
        }
        
        std::cout << "\nMember List:" << std::endl;
        for (const auto& member : members) {
            member->display();
        }
    }
};

// ===== 5. MAIN FUNCTION =====
int main() {
    std::cout << "========================================" << std::endl;
    std::cout << "   LIBRARY MANAGEMENT SYSTEM v1.0" << std::endl;
    std::cout << "   All OOP Concepts in One File" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    // Create library (Composition: library owns books)
    MyLibrary library;
    
    // Add books (Encapsulation)
    library.addBook(Book("The Catcher in the Rye", "J.D. Salinger", "001"));
    library.addBook(Book("1984", "George Orwell", "002"));
    library.addBook(Book("The Great Gatsby", "F. Scott Fitzgerald", "003"));
    library.addBook(Book("Moby Dick", "Herman Melville", "004"));
    library.addBook(Book("War and Peace", "Leo Tolstoy", "005"));
    
    // Add members (Inheritance & Polymorphism)
    library.addMember(new RegularMember("Alice Johnson", "R001"));
    library.addMember(new RegularMember("Bob Smith", "R002"));
    library.addMember(new PremiumMember("Charlie Davis", "P001"));
    library.addMember(new PremiumMember("Diana Wilson", "P002"));
    
    // Show initial state
    library.showAll();
    
    // Demonstrate borrowing (Association)
    std::cout << "\n=== BORROWING DEMONSTRATION ===" << std::endl;
    
    // Regular member tests
    library.borrowBook("R001", "001");
    library.borrowBook("R001", "002");
    library.borrowBook("R001", "003");
    library.borrowBook("R001", "004"); // Should fail - limit 3
    
    // Premium member tests
    library.borrowBook("P001", "004");
    library.borrowBook("P001", "005");
    
    // Show final state
    std::cout << "\n=== FINAL STATE ===" << std::endl;
    library.showAll();
    
    std::cout << "\n========================================" << std::endl;
    std::cout << "   OOP CONCEPTS VERIFIED:" << std::endl;
    std::cout << "   1. ENCAPSULATION - Book with private data" << std::endl;
    std::cout << "   2. INHERITANCE - Member -> Regular/Premium" << std::endl;
    std::cout << "   3. POLYMORPHISM - Virtual display() method" << std::endl;
    std::cout << "   4. ABSTRACTION - AbstractLibrary interface" << std::endl;
    std::cout << "   5. COMPOSITION - Library contains Books" << std::endl;
    std::cout << "   6. ASSOCIATION - Library manages Members" << std::endl;
    std::cout << "========================================" << std::endl;
    
    return 0;
}
