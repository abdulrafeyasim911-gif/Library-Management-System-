#include "Lib.h"

//====================== Static Variable ======================
int Book::totalBooks = 0;

//====================== Person ======================
Person::Person()
{
    id = 0;
    name = "";
}
Person::Person(int i, string n)
{
    id = i;
    name = n;
}

//====================== Getters ======================
int Person::getID()
{
    return id;
}
string Person::getName()
{
    return name;
}

//====================== Setters ======================
void Person::setID(int i)
{
    id = i;
}
void Person::setName(string n)
{
    name = n;
}

//====================== Destructor ======================
Person::~Person()
{
}

//====================== Member ======================
Member::Member() : Person()
{
    phone = "";
}
Member::Member(int i, string n, string p)
    : Person(i, n)
{
    phone = p;
}
void Member::display()
{
    cout << "\n========== MEMBER ==========" << endl;
    cout << "ID      : " << id << endl;
    cout << "Name    : " << name << endl;
    cout << "Phone   : " << phone << endl;
}
string Member::getPhone()
{
    return phone;
}
void Member::setPhone(string p)
{
    phone = p;
}
Member::~Member()
{
}

//====================== Librarian ======================
Librarian::Librarian() : Person()
{
}
Librarian::Librarian(int i, string n)
    : Person(i, n)
{
}
void Librarian::display()
{
    cout << "\n======= LIBRARIAN =======" << endl;
    cout << "ID      : " << id << endl;
    cout << "Name    : " << name << endl;
}
Librarian::~Librarian()
{
}

//====================== Book ======================
Book::Book()
{
    bookID = 0;
    title = "";
    author = "";
    available = true;
}
Book::Book(int id, string t, string a)
{
    bookID = id;
    title = t;
    author = a;
    available = true;
    totalBooks++;
}

//====================== Display ======================
void Book::display()
{
    cout << "\n========== BOOK ==========" << endl;
    cout << "Book ID : " << bookID << endl;
    cout << "Title   : " << title << endl;
    cout << "Author  : " << author << endl;

    if (available)
        cout << "Status  : Available" << endl;
    else
        cout << "Status  : Issued" << endl;
}

//====================== Getters ======================
int Book::getBookID()
{
    return bookID;
}
string Book::getTitle()
{
    return title;
}
string Book::getAuthor()
{
    return author;
}

//====================== Setters ======================
void Book::setBookID(int id)
{
    bookID = id;
}
void Book::setTitle(string t)
{
    title = t;
}
void Book::setAuthor(string a)
{
    author = a;
}
void Book::setAvailability(bool value)
{
    available = value;
}

//====================== Availability ======================
bool Book::isAvailable()
{
    return available;
}

void Book::issueBook()
{
    available = false;
}
void Book::returnBook()
{
    available = true;
}

//====================== Function Overloading ======================
void Book::search(string key)
{
    if (title.find(key) != string::npos ||
        author.find(key) != string::npos)
    {
        display();
    }
}
void Book::search(int id)
{
    if (bookID == id)
    {
        display();
    }
}

//====================== Operator Overloading ======================
bool Book::operator==(const Book& b)
{
    return (bookID == b.bookID);
}

//====================== Destructor ======================
Book::~Book()
{
}

//======================== Issue ========================
Issue::Issue()
{
    memberID = 0;
    bookID = 0;
    issueDay = 0;
    dueDay = 0;
    returnDay = 0;
}
void Issue::issueBook(int mID, int bID, int issue, int due)
{
    memberID = mID;
    bookID = bID;
    issueDay = issue;
    dueDay = due;
    returnDay = 0;
}
void Issue::returnBook(int day)
{
    returnDay = day;
}
double Issue::calculateFine()
{
    return Fine::calculateFine(dueDay, returnDay);
}
int Issue::getBookID()
{
    return bookID;
}
int Issue::getMemberID()
{
    return memberID;
}
void Issue::display()
{
    cout << "\n========== ISSUE RECORD ==========" << endl;
    cout << "Member ID : " << memberID << endl;
    cout << "Book ID   : " << bookID << endl;
    cout << "Issue Day : " << issueDay << endl;
    cout << "Due Day   : " << dueDay << endl;

    if (returnDay == 0)
        cout << "Return Day: Not Returned" << endl;
    else
        cout << "Return Day: " << returnDay << endl;

    cout << "Fine      : Rs. " << calculateFine() << endl;
}

//======================== Reservation ========================
Reservation::Reservation()
{
    memberID = 0;
    bookID = 0;
}
Reservation::Reservation(int m, int b)
{
    memberID = m;
    bookID = b;
}
int Reservation::getMemberID()
{
    return memberID;
}
int Reservation::getBookID()
{
    return bookID;
}
void Reservation::display()
{
    cout << "\n========== RESERVATION ==========" << endl;
    cout << "Member ID : " << memberID << endl;
    cout << "Book ID   : " << bookID << endl;
}

//======================== Fine ========================
double Fine::calculateFine(int dueDays, int returnDays)
{
    if (returnDays == 0)
        return 0;
    if (returnDays <= dueDays)
        return 0;
    return (returnDays - dueDays) * 20.0;
}

//======================== Library Constructor ========================
Library::Library()
{
    books = new Book[100];
    members = new Member[100];
    issues = new Issue[100];
    reservations = new Reservation[100];

    bookCount = 0;
    memberCount = 0;
    issueCount = 0;
    reservationCount = 0;
}

//===================== Library Destructor ==============
Library::~Library()
{
    delete[] books;
    delete[] members;
    delete[] issues;
    delete[] reservations;
}

//===================== Static Function =================
void Library::showTotalBooks()
{
    cout << "\nTotal Books in Library : " << Book::totalBooks << endl;
}

//===================== Add Book ========================
void Library::addBook()
{
    int id;
    string title, author;
    cout << "\nEnter Book ID : ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Title : ";
    getline(cin, title);
    cout << "Enter Author Name : ";
    getline(cin, author);
    books[bookCount] = Book(id, title, author);
    bookCount++;
    cout << "\nBook Added Successfully.\n";
}

//======================== Display Books ====================
void Library::displayBooks()
{
    if (bookCount == 0)
    {
        cout << "\nNo Books Available.\n";
        return;
    }

    cout << "\n========== BOOKS ==========\n";
    for (int i = 0; i < bookCount; i++)
    {
        books[i].display();
    }
}

//======================== Add Member =========================
void Library::addMember()
{
    int id;
    string name;
    string phone;
    cout << "\nEnter Member ID : ";
    cin >> id;
    cin.ignore();
    cout << "Enter Name : ";
    getline(cin, name);
    cout << "Enter Phone : ";
    getline(cin, phone);
    members[memberCount] = Member(id, name, phone);
    memberCount++;
    cout << "\nMember Added Successfully.\n";
}

//======================== Display Members ========================
void Library::displayMembers()
{
    if (memberCount == 0)
    {
        cout << "\nNo Members Available.\n";
        return;
    }

    cout << "\n========== MEMBERS ==========\n";
    for (int i = 0; i < memberCount; i++)
    {
        members[i].display();
    }
}

//======================== Search Book ========================
void Library::searchBook()
{
    string key;
    cout << "\nEnter Keyword : ";
    cin.ignore();
    getline(cin, key);
    bool found = false;

    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].getTitle().find(key) != string::npos ||
            books[i].getAuthor().find(key) != string::npos)
        {
            books[i].display();
            found = true;
        }
    }
    if (!found)
    {
        cout << "\nBook Not Found.\n";
    }
}

//======================== Issue Book ========================
void Library::issueBook()
{
    int memberID;
    int bookID;
    int issueDay;
    int dueDay;
    cout << "\nEnter Member ID : ";
    cin >> memberID;
    cout << "Enter Book ID : ";
    cin >> bookID;
    cout << "Enter Issue Day : ";
    cin >> issueDay;
    cout << "Enter Due Day : ";
    cin >> dueDay;

    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].getBookID() == bookID)
        {
            if (books[i].isAvailable())
            {
                books[i].issueBook();
                issues[issueCount].issueBook(memberID,
                    bookID,
                    issueDay,
                    dueDay);
                issueCount++;
                cout << "\nBook Issued Successfully.\n";
            }

            else
            {
                cout << "\nBook Already Issued.\n";
            }
            return;
        }
    }
    cout << "\nBook Not Found.\n";
}

//======================== Reserve Book ========================
void Library::reserveBook()
{
    int memberID;
    int bookID;
    cout << "\nEnter Member ID : ";
    cin >> memberID;
    cout << "Enter Book ID : ";
    cin >> bookID;
    reservations[reservationCount] = Reservation(memberID, bookID);
    reservationCount++;
    cout << "\nReservation Added Successfully.\n";
}

//======================== Display Reservations ========================
void Library::displayReservations()
{
    if (reservationCount == 0)
    {
        cout << "\nNo Reservations Found.\n";
        return;
    }
    cout << "\n========== RESERVATIONS ==========\n";

    for (int i = 0; i < reservationCount; i++)
    {
        reservations[i].display();
    }
}

//====================== Save Books ======================
void Library::saveBooks()
{
    ofstream fout("Books.txt");

    if (!fout)
    {
        cout << "Error opening Books.txt\n";
        return;
    }

    fout << bookCount << endl;

    for (int i = 0; i < bookCount; i++)
    {
        fout << books[i].getBookID() << endl;
        fout << books[i].getTitle() << endl;
        fout << books[i].getAuthor() << endl;
        fout << books[i].isAvailable() << endl;
    }

    fout.close();
    cout << "\nBooks saved successfully.\n";
}

//====================== Load Books ======================
void Library::loadBooks()
{
    ifstream fin("Books.txt");
    if (!fin)
    {
        cout << "Books.txt not found.\n";
        return;
    }
    fin >> bookCount;
    fin.ignore();

    for (int i = 0; i < bookCount; i++)
    {
        int id;
        string title;
        string author;
        bool status;

        fin >> id;
        fin.ignore();
        getline(fin, title);
        getline(fin, author);
        fin >> status;
        fin.ignore();

        books[i].setBookID(id);
        books[i].setTitle(title);
        books[i].setAuthor(author);
        books[i].setAvailability(status);
    }
    fin.close();
    cout << "\nBooks loaded successfully.\n";
}

//====================== Save Members ======================
void Library::saveMembers()
{
    ofstream fout("Members.txt");

    if (!fout)
    {
        cout << "Error opening Members.txt\n";
        return;
    }

    fout << memberCount << endl;

    for (int i = 0; i < memberCount; i++)
    {
        fout << members[i].getID() << endl;
        fout << members[i].getName() << endl;
        fout << members[i].getPhone() << endl;
    }
    fout.close();
    cout << "\nMembers saved successfully.\n";
}

//====================== Load Members =====================
void Library::loadMembers()
{
    ifstream fin("Members.txt");

    if (!fin)
    {
        cout << "Members.txt not found.\n";
        return;
    }

    fin >> memberCount;
    fin.ignore();

    for (int i = 0; i < memberCount; i++)
    {
        int id;
        string name;
        string phone;

        fin >> id;
        fin.ignore();
        getline(fin, name);
        getline(fin, phone);
        members[i].setID(id);
        members[i].setName(name);
        members[i].setPhone(phone);
    }
    fin.close();
    cout << "\nMembers loaded successfully.\n";
}

//======================== Return Book ========================
void Library::returnBook()
{
    int bookID;
    int returnDay;

    cout << "\nEnter Book ID : ";
    cin >> bookID;

    cout << "Enter Return Day : ";
    cin >> returnDay;

    // Find the issue record
    for (int i = 0; i < issueCount; i++)
    {
        if (issues[i].getBookID() == bookID)
        {
            // Update return day
            issues[i].returnBook(returnDay);

            // Display fine
            cout << "\nFine : Rs. " << issues[i].calculateFine() << endl;

            // Make the book available
            for (int j = 0; j < bookCount; j++)
            {
                if (books[j].getBookID() == bookID)
                {
                    books[j].returnBook();
                    break;
                }
            }

            // Check if anyone has reserved this book
            for (int k = 0; k < reservationCount; k++)
            {
                if (reservations[k].getBookID() == bookID)
                {
                    cout << "\nBook is automatically reserved for Member ID : " << reservations[k].getMemberID() << endl;

                    // Issue the book again
                    for (int j = 0; j < bookCount; j++)
                    {
                        if (books[j].getBookID() == bookID)
                        {
                            books[j].issueBook();
                            break;
                        }
                    }

                    // Remove reservation from the array
                    for (int m = k; m < reservationCount - 1; m++)
                    {
                        reservations[m] = reservations[m + 1];
                    }
                    reservationCount--;
                    break;
                }
            }
            cout << "\nBook Returned Successfully.\n";
            return;
        }
    }
    cout << "\nIssue Record Not Found.\n";
}