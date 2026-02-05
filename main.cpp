#include "mylibrary.h"
#include "member.h"
#include <iostream>

int main() {
    std::cout << "=========================================" << std::endl;
    std::cout << "   LIBRARY MANAGEMENT SYSTEM v1.0" << std::endl;
    std::cout << "   Compiled with GCC " << __VERSION__ << std::endl;
    std::cout << "=========================================\n" << std::endl;
    
    // Create library instance
    MyLibrary library;
    
    // Demonstration of OOP Concepts
    
    std::cout << "1. ENCAPSULATION: Creating Book objects..." << std::endl;
    std::cout << "   (Private data with public getters/setters)" << std::endl;
    Book book1("The Catcher in the Rye", "J.D. Salinger", "9780316769488");
    Book book2("To Kill a Mockingbird", "Harper Lee", "9780446310789");
    Book book3("1984", "George Orwell", "9780451524935");
    Book book4("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565");
    Book book5("Moby Dick", "Herman Melville", "9781503280786");
    
    std::cout << "\n2. ADDING BOOKS (Composition: Library owns books)..." << std::endl;
    library.addBook(book1);
    library.addBook(book2);
    library.addBook(book3);
    library.addBook(book4);
    library.addBook(book5);
    
    std::cout << "\n3. INHERITANCE: Creating different member types..." << std::endl;
    std::cout << "   Base: Member, Derived: RegularMember, PremiumMember" << std::endl;
    
    std::cout << "\n4. POLYMORPHISM: Registering members (virtual methods)..." << std::endl;
    library.registerMember(new RegularMember("Alice Johnson", "R001"));
    library.registerMember(new RegularMember("Bob Smith", "R002"));
    library.registerMember(new PremiumMember("Charlie Davis", "P001"));
    library.registerMember(new PremiumMember("Diana Wilson", "P002"));
    
    std::cout << "\n5. INITIAL LIBRARY STATE:" << std::endl;
    library.displayBooks();
    library.displayMembers();
    
    std::cout << "\n6. ASSOCIATION: Members borrowing books..." << std::endl;
    std::cout << "   (Library associates with Member objects)" << std::endl;
    
    // Regular member borrowing (max 3)
    std::cout << "\n   Regular Member Alice borrowing books:" << std::endl;
    library.borrowBook("R001", "9780316769488");  // Book 1
    library.borrowBook("R001", "9780446310789");  // Book 2
    library.borrowBook("R001", "9780451524935");  // Book 3
    
    // Try to borrow 4th book (should fail)
    std::cout << "\n   Trying to borrow 4th book (should fail):" << std::endl;
    library.borrowBook("R001", "9780743273565");  // Should fail
    
    // Premium member borrowing (max 5)
    std::cout << "\n   Premium Member Charlie borrowing books:" << std::endl;
    library.borrowBook("P001", "9780743273565");  // Book 4
    library.borrowBook("P001", "9781503280786");  // Book 5
    
    std::cout << "\n7. CURRENT LIBRARY STATE:" << std::endl;
    library.displayBooks();
    library.displayMembers();
    
    std::cout << "\n8. RETURNING BOOKS..." << std::endl;
    library.returnBook("R001", "9780316769488");
    library.returnBook("P001", "9780743273565");
    
    std::cout << "\n9. FINAL LIBRARY STATE:" << std::endl;
    library.displayBooks();
    library.displayMembers();
    
    std::cout << "\n=========================================" << std::endl;
    std::cout << "   OOP CONCEPTS DEMONSTRATED:" << std::endl;
    std::cout << "   1. ENCAPSULATION - Book class ?" << std::endl;
    std::cout << "   2. INHERITANCE - Member hierarchy ?" << std::endl;
    std::cout << "   3. POLYMORPHISM - Virtual methods ?" << std::endl;
    std::cout << "   4. ABSTRACTION - AbstractLibrary ?" << std::endl;
    std::cout << "   5. COMPOSITION - Library contains Books ?" << std::endl;
    std::cout << "   6. ASSOCIATION - Library manages Members ?" << std::endl;
    std::cout << "=========================================" << std::endl;
    
    return 0;
}
