#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Forward declaration
class Book;

// Abstract base class (Abstraction)
class Member {
public:
    virtual void getDetails() = 0;  // Pure virtual for polymorphism
    virtual ~Member() {}  // Virtual destructor
};

// Inheritance: Student inherits Member (Encapsulation with private data)
class Student : public Member {
private:
    string name;
    int id;
public:
    Student(string n, int i) : name(n), id(i) {}
    void getDetails() override {
        cout << "Student: " << name << ", ID: " << id << endl;
    }
};

// Inheritance: Teacher inherits Member
class Teacher : public Member {
private:
    string name;
    string dept;
public:
    Teacher(string n, string d) : name(n), dept(d) {}
    void getDetails() override {
        cout << "Teacher: " << name << ", Dept: " << dept << endl;
    }
};

// Book class (Encapsulation)
class Book {
private:
    string title;
    string isbn;
    bool issued;
public:
    Book(string t, string i) : title(t), isbn(i), issued(false) {}
    void issue() { issued = true; }
    void returns() { issued = false; }
    bool isIssued() { return issued; }
    string getTitle() { return title; }
    string getISBN() { return isbn; }
};

// Library class (Composition: manages vectors of Book and Member*)
class Library {
private:
    vector<Book> books;
    vector<Member*> members;  // Polymorphic vector
public:
    void addBook(string title, string isbn) {
        books.push_back(Book(title, isbn));
        cout << "Book added: " << title << endl;
    }
    void addMember(Member* m) {
        members.push_back(m);
        cout << "Member added" << endl;
    }
    void issueBook(string isbn, Member* m) {
        for (auto& book : books) {
            if (book.getISBN() == isbn && !book.isIssued()) {
                book.issue();
                cout << "Issued to ";
                m->getDetails();  // Runtime polymorphism
                return;
            }
        }
        cout << "Book not available" << endl;
    }
    void displayBooks() {
        cout << "Books:" << endl;
        for (auto& b : books) {
            cout << b.getTitle() << " (" << b.getISBN() << ") ";
            cout << (b.isIssued() ? "[Issued]" : "[Available]") << endl;
        }
    }
};

int main() {
    Library lib;
    
    // Add books
    lib.addBook("C++ OOP", "123");
    lib.addBook("Data Structures", "456");
    
    // Add polymorphic members
    Student* s = new Student("Alice", 101);
    Teacher* t = new Teacher("Bob", "CS");
    lib.addMember(s);
    lib.addMember(t);
    
    // Polymorphism in action
    lib.issueBook("123", s);
    
    lib.displayBooks();
    
    delete s; delete t;
    return 0;
}

