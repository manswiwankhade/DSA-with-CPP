#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;

struct History
{
    string page;
    History *next;
};

void clearScreen()
{
    system("cls");
}

void Header()
{
    cout << "\033[1;34m";
    cout << "************************************************************" << endl;
    cout << "*                    MY BROWSER                            *" << endl;
    cout << "************************************************************" << endl;
    cout << "\033[0m";

    cout << "\033[1;37m";
    cout << "     [<] BACK       [REFRESH]       [HISTORY]" << endl;
    cout << "\033[0m";

    cout << "------------------------------------------------------------" << endl;
}

class Browse
{
private:
    History *top;

public:

    Browse()
    {
        top = NULL;
    }

    void push()
    {
        History *newhistory = new History;

        cout << "\033[1;36m";
        cout << "\nEnter page to visit: ";
        cout << "\033[0m";

        cin >> newhistory->page;

        newhistory->next = top;
        top = newhistory;

        cout << "\033[1;32m";
        cout << "\n[+] Page added to browsing history!" << endl;
        cout << "\033[0m";
    }

    void pop()
    {
        if(top == NULL)
        {
            cout << "\033[1;31m";
            cout << "\n[!] Browsing history is empty." << endl;
            cout << "\033[0m";
            return;
        }

        History *POP = top;
        top = top->next;

        delete POP;

        cout << "\033[1;33m";
        cout << "\n[<] Navigated back successfully." << endl;
        cout << "\033[0m";
    }

    void display()
    {
        if(top == NULL)
        {
            cout << "\033[1;31m";
            cout << "\n       No page is currently open." << endl;
            cout << "\033[0m";
            return;
        }

        cout << "\033[1;35m";
        cout << "\n        CURRENT PAGE" << endl;
        cout << "\033[0m";

        cout << "  +--------------------------------------------------+" << endl;

        cout << "\033[1;32m";
        cout << "  |  " << top->page << endl;
        cout << "\033[0m";

        cout << "  +--------------------------------------------------+" << endl;
    }

    void history()
    {
        if(top == NULL)
        {
            cout << "\033[1;31m";
            cout << "No browsing history available." << endl;
            cout << "\033[0m";
            return;
        }

        History *temp = top;

        int count = 1;

        while(temp != NULL)
        {
            cout << "\033[1;36m";
            cout << "  " << count << ". ";
            cout << "\033[0m";

            cout << temp->page << endl;

            temp = temp->next;
            count++;
        }
    }
};

void select()
{
    cout << endl;
    cout << "\033[1;34m";
    cout << "============================================================" << endl;
    cout << "\033[0m";

    cout << "\033[1;33m";
    cout << "   [1] Visit Page" << endl;
    cout << "   [2] Go Back" << endl;
    cout << "   [3] Current Page" << endl;
    cout << "   [4] Exit" << endl;
    cout << "\033[0m";

    cout << "\033[1;34m";
    cout << "============================================================" << endl;
    cout << "\033[0m";
}

int main()
{
    Browse B;
    int choice = 0;

    while(choice != 4)
    {
        clearScreen();

        Header();

        B.display();

        cout << endl;

        cout << "\033[1;35m";
        cout << "                    BROWSING HISTORY" << endl;
        cout << "\033[0m";

        cout << "------------------------------------------------------------" << endl;

        B.history();

        select();

        cout << "\033[1;37m";
        cout << "\nEnter your choice: ";
        cout << "\033[0m";

        cin >> choice;

        switch(choice)
        {
            case 1:
                B.push();
                break;

            case 2:
                B.pop();
                break;

            case 3:
                B.display();
                break;

            case 4:
                cout << "\033[1;32m";
                cout << "\nClosing browser..." << endl;
                cout << "\033[0m";
                return 0;

            default:
                cout << "\033[1;31m";
                cout << "\n[!] Invalid choice. Please try again." << endl;
                cout << "\033[0m";
                break;
        }

        cout << "\n\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    }

    return 0;
}