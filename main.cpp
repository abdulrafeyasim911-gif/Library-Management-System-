#include "Lib.h"
int main()
{
    Library lib;
    int choice;
    do
    {
        cout << "\n========================================";
        cout << "\n      LIBRARY MANAGEMENT SYSTEM";
        cout << "\n=========================================";

        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";

        cout << "\n4. Add Member";
        cout << "\n5. Display Members";

        cout << "\n6. Issue Book";
        cout << "\n7. Return Book";

        cout << "\n8. Reserve Book";
        cout << "\n9. Display Reservations";

        cout << "\n10. Save Books";
        cout << "\n11. Load Books";

        cout << "\n12. Save Members";
        cout << "\n13. Load Members";

        cout << "\n14. Show Total Books";

        cout << "\n0.  Exit";

        cout << "\n\nEnter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lib.addBook();
            break;
        case 2:
            lib.displayBooks();
            break;
        case 3:
            lib.searchBook();
            break;
        case 4:
            lib.addMember();
            break;
        case 5:
            lib.displayMembers();
            break;
        case 6:
            lib.issueBook();
            break;
        case 7:
            lib.returnBook();
            break;
        case 8:
            lib.reserveBook();
            break;
        case 9:
            lib.displayReservations();
            break;
        case 10:
            lib.saveBooks();
            break;
        case 11:
            lib.loadBooks();
            break;
        case 12:
            lib.saveMembers();
            break;
        case 13:
            lib.loadMembers();
            break;
        case 14:
            Library::showTotalBooks();
            break;
        case 0:
            cout << "\nThank you for using Library Management System.\n";
            break;
        default:
            cout << "\nInvalid Choice!\n";
        }
    } while (choice != 0);



    return 0;
}