#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;

class Node
{
    public:
    int Book_id;
    string Book_name;
    string Book_author;
    Node *next;

    Node(int id, string name, string author)
    {
        Book_id = id;
        Book_name = name;
        Book_author = author;
        next = NULL;
    }
};

class Library
{
    public:
    Node *head;

    Library()
    {
        head = NULL;
    }

    // Add Book
    void addbook(int id, string name, string author)
    {
        Node *newNode = new Node(id, name, author);

        if(head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node *temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        system("color 0A");
        cout << "\n\tBook added successfully!\n";
    }

    // Display Books
    void displayBook()
    {
        Node *temp = head;

        if(head == NULL)
        {
            system("color 0C");
            cout << "\n\tLibrary is empty!\n";
            return;
        }

        system("color 0B");

        cout << "\n\t========================================\n";
        cout << "\t          BOOK LIBRARY\n";
        cout << "\t========================================\n";

        while(temp != NULL)
        {
            cout << "\n\tBook ID     : " << temp->Book_id;
            cout << "\n\tBook Title  : " << temp->Book_name;
            cout << "\n\tBook Author : " << temp->Book_author;
            cout << "\n\t----------------------------------------";

            temp = temp->next;
        }

        cout << "\n";
    }

    // Search Book
    void searchbook(int id)
    {
        Node *temp = head;

        while(temp != NULL)
        {
            if(temp->Book_id == id)
            {
                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t             BOOK FOUND\n";
                cout << "\t========================================\n";

                cout << "\n\tBook ID     : " << temp->Book_id;
                cout << "\n\tBook Title  : " << temp->Book_name;
                cout << "\n\tBook Author : " << temp->Book_author << endl;

                return;
            }

            temp = temp->next;
        }

        system("color 0C");
        cout << "\n\tBook not found!\n";
    }

    // Remove Book
    void removeBook(int id)
    {
        if(head == NULL)
        {
            system("color 0C");
            cout << "\n\tLibrary is empty.\n";
            return;
        }

        if(head->Book_id == id)
        {
            Node *temp = head;
            head = head->next;

            delete temp;

            system("color 0A");
            cout << "\n\tBook removed successfully!\n";

            return;
        }

        Node *temp = head;

        while(temp->next != NULL && temp->next->Book_id != id)
        {
            temp = temp->next;
        }

        if(temp->next == NULL)
        {
            system("color 0C");
            cout << "\n\tBook not found!\n";
            return;
        }

        Node *deleteNode = temp->next;

        temp->next = deleteNode->next;

        delete deleteNode;

        system("color 0A");
        cout << "\n\tBook removed successfully!\n";
    }
};

int main()
{
    int i;
    string n;
    string a;

    Library l;

    int count = 0;
    int choice;
    int book_id;

    do
    {
        system("cls");
        system("color 0B");

        cout << "\n";
        cout << "\t========================================\n";
        cout << "\t       LIBRARY MANAGEMENT SYSTEM\n";
        cout << "\t========================================\n";

        cout << "\n\t 1. Add Book";
        cout << "\n\t 2. Display Book Library";
        cout << "\n\t 3. Search Book By ID";
        cout << "\n\t 4. Remove Book By ID";
        cout << "\n\t 5. Exit";

        cout << "\n\n\t----------------------------------------";
        cout << "\n\t Enter your choice : ";
        cin >> choice;

        system("cls");

        switch(choice)
        {
            case 1:

                if(count >= 10)
                {
                    system("color 0C");
                    cout << "\n\tLibrary is full!\n";
                    system("pause");
                    break;
                }

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t              ADD BOOK\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter the Book ID : ";
                cin >> i;

                cout << "\tEnter the Book Name : ";
                cin >> n;

                cout << "\tEnter the Book Author : ";
                cin >> a;

                l.addbook(i, n, a);

                count++;

                system("pause");
                break;


            case 2:

                l.displayBook();

                system("pause");
                break;


            case 3:

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t             SEARCH BOOK\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter the ID of the book : ";
                cin >> book_id;

                l.searchbook(book_id);

                system("pause");
                break;


            case 4:

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t             REMOVE BOOK\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter the ID of the book to remove : ";
                cin >> book_id;

                l.removeBook(book_id);

                system("pause");
                break;


            case 5:

                system("color 0A");

                cout << "\n\t========================================\n";
                cout << "\t     Thank you for using the system!\n";
                cout << "\t========================================\n";

                break;


            default:

                system("color 0C");

                cout << "\n\tInvalid choice! Please try again.\n";

                system("pause");
        }

    }while(choice != 5);

    return 0;
}


