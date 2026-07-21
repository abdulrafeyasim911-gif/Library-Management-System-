
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//|||||||||||||||  Person  |||||||||||||||
class Person
{
protected:
    int id;
    string name;
public:
    //Constructors
    Person();
    Person(int, string);

    //Pure Virtual Function
    virtual void display() = 0;

    //Getters
    int getID();
    string getName();

    //Setters
    void setID(int);
    void setName(string);

    //Destructor
    virtual ~Person();
};

//|||||||||||||||  Member  |||||||||||||||
class Member : public Person
{
private:
    string phone;
public:
    //Constructors
    Member();
    Member(int, string, string);

    //Display
    void display() override;

    //Getter
    string getPhone();

    //Setter
    void setPhone(string);

    //Destructor
    ~Member() override;
};

//|||||||||||||||  Librarian  |||||||||||||||
class Librarian : public Person
{
public:
    Librarian();
    Librarian(int, string);
    void display() override;

    //Destructor
    ~Librarian() override;
};

//|||||||||||||||  Book  |||||||||||||||
class Book
{
private:
    int bookID;
    string title;
    string author;
    bool available;
public:
    //Static Data Member
    static int totalBooks;

    //Constructors
    Book();
    Book(int, string, string);

    //Display Function
    void display();

    //Getters
    int getBookID();
    string getTitle();
    string getAuthor();

    //Setters
    void setBookID(int);
    void setTitle(string);
    void setAuthor(string);
    void setAvailability(bool);

    //Availability
    bool isAvailable();

    //Book Operations
    void issueBook();
    void returnBook();

    //Function Overloading
    void search(string);
    void search(int);

    //Operator Overloading
    bool operator==(const Book&);

    //Destructor
    ~Book();

    //Friend Class
    friend class Library;
};

//|||||||||||||||  Issue  |||||||||||||||
class Issue
{
private:
    int memberID;
    int bookID;
    int issueDay;
    int dueDay;
    int returnDay;
public:
    Issue();
    void issueBook(int, int, int, int);
    void returnBook(int);
    double calculateFine();

    //Getters
    int getBookID();
    int getMemberID();

    void display();
};

//|||||||||||||||  Reservation  |||||||||||||||
class Reservation
{
private:
    int memberID;
    int bookID;
public:
    Reservation();
    Reservation(int, int);

    //Getters
    int getMemberID();
    int getBookID();

    void display();
};

//|||||||||||||||  Fine  |||||||||||||||
class Fine
{
public:
    static double calculateFine(int dueDays, int returnDays);
};

//|||||||||||||||  Library  |||||||||||||||
class Library
{
private:
    Book* books;
    Member* members;
    Issue* issues;
    Reservation* reservations;
    int bookCount;
    int memberCount;
    int issueCount;
    int reservationCount;
public:
    Library();
    // Book
    void addBook();
    void displayBooks();
    // Member
    void addMember();
    void displayMembers();
    // Issue & Return
    void issueBook();
    void returnBook();
    // Reservation
    void reserveBook();
    void displayReservations();
    // Search
    void searchBook();
    // File Handling
    void saveBooks();
    void loadBooks();
    //Save & Load
    void saveMembers();
    void loadMembers();
    // Static Function
    static void showTotalBooks();
    //Destructor
    ~Library();
};
