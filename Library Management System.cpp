#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book
{
public:
    int bookID;
    string title;
    string author;
    bool isIssued;

    void addBook()
    {
        cout << "\nEnter Book ID: ";
        cin >> bookID;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        isIssued = false;

        ofstream file("books.txt", ios::app);
        file << bookID << "|" << title << "|" << author << "|" << isIssued << endl;
        file.close();

        cout << "\nBook Added Successfully!\n";
    }
};

void displayBooks()
{
    ifstream file("books.txt");
    string line;

    cout << "\n========== BOOK LIST ==========\n";

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();
}

void searchBook()
{
    ifstream file("books.txt");
    string line, keyword;
    bool found = false;

    cin.ignore();
    cout << "\nEnter Book Title or Author to Search: ";
    getline(cin, keyword);

    while (getline(file, line))
    {
        if (line.find(keyword) != string::npos)
        {
            cout << line << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nNo Matching Book Found!\n";
    }

    file.close();
}

void issueBook()
{
    ifstream file("books.txt");
    ofstream temp("temp.txt");

    int id;
    bool found = false;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    int bookID;
    string title, author;
    bool issued;

    while (file >> bookID)
    {
        file.ignore();
        getline(file, title, '|');
        getline(file, author, '|');
        file >> issued;
        file.ignore();

        if (bookID == id)
        {
            found = true;

            if (issued)
            {
                cout << "\nBook Already Issued!\n";
            }
            else
            {
                issued = true;
                cout << "\nBook Issued Successfully!\n";
            }
        }

        temp << bookID << "|" << title << "|" << author << "|" << issued << endl;
    }

    file.close();
    temp.close();

    remove("books.txt");
    rename("temp.txt", "books.txt");

    if (!found)
    {
        cout << "\nBook Not Found!\n";
    }
}

void returnBook()
{
    ifstream file("books.txt");
    ofstream temp("temp.txt");

    int id;
    bool found = false;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    int bookID;
    string title, author;
    bool issued;

    while (file >> bookID)
    {
        file.ignore();
        getline(file, title, '|');
        getline(file, author, '|');
        file >> issued;
        file.ignore();

        if (bookID == id)
        {
            found = true;

            if (!issued)
            {
                cout << "\nBook Was Not Issued!\n";
            }
            else
            {
                issued = false;
                cout << "\nBook Returned Successfully!\n";
            }
        }

        temp << bookID << "|" << title << "|" << author << "|" << issued << endl;
    }

    file.close();
    temp.close();

    remove("books.txt");
    rename("temp.txt", "books.txt");

    if (!found)
    {
        cout << "\nBook Not Found!\n";
    }
}

int main()
{
    int choice;
    Book b;

    do
    {
        cout << "\n========== LIBRARY MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            b.addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            returnBook();
            break;

        case 6:
            cout << "\nThank You for Using Library Management System!\n";
            break;

        default:
            cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 6);

    return 0;
}