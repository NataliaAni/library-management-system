#include <iostream>
#include "include/mylibrary.h"
#include "include/member.h"

int main() {
    std::cout << "=== Library Management System ===\n" << std::endl;
    
    MyLibrary library;
    
    std::cout << "1. Adding books to library..." << std::endl;
    library.addBook(Book("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565"));
    library.addBook(Book("To Kill a Mockingbird", "Harper Lee", "9780446310789"));
    library.addBook(Book("1984", "George Orwell", "9780451524935"));
    library.addBook(Book("Pride and Prejudice", "Jane Austen", "9780141439518"));
    library.addBook(Book("The Catcher in the Rye", "J.D. Salinger", "9780316769488"));
    
    std::cout << "\n2. Registering members..." << std::endl;
    library.registerMember(new RegularMember("Alice Johnson", "M001"));
    library.registerMember(new RegularMember("Bob Smith", "M002"));
    library.registerMember(new PremiumMember("Charlie Davis", "M003"));
    
    std::cout << "\n3. Initial library state:" << std::endl;
    library.displayAllBooks();
    library.displayAllMembers();
    
    std::cout << "\n4. Borrowing books..." << std::endl;
    Member* alice = library.findMember("M001");
    Member* bob = library.findMember("M002");
    Member* charlie = library.findMember("M003");
    
    if (alice && bob && charlie) {
        library.borrowBook(alice, "9780743273565");
        library.borrowBook(alice, "9780446310789");
        library.borrowBook(alice, "9780451524935");
        
        library.borrowBook(bob, "9780141439518");
        
        library.borrowBook(charlie, "9780316769488");
        library.borrowBook(charlie, "9780743273565");
    }
    
    std::cout << "\n5. After borrowing:" << std::endl;
    library.displayAllBooks();
    library.displayAllMembers();
    
    std::cout << "\n6. Returning books..." << std::endl;
    if (alice) {
        library.returnBook(alice, "9780743273565");
    }
    
    std::cout << "\n7. Final library state:" << std::endl;
    library.displayAllBooks();
    library.displayAllMembers();
    
    std::cout << "\n=== Program Completed Successfully ===" << std::endl;
    
    return 0;
}
