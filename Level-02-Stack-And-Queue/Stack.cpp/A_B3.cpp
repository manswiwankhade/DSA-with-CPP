#include<iostream>
#include<string>
using namespace std;

#define CYAN  "\033[36m"
#define WHITE "\033[37m"
#define RESET "\033[0m"
#define BOLD  "\033[1m"

void clearScreen()
{
    cout << "\033[2J\033[1;1H";
}

void pauseScreen()
{
    cout << "\nPress Enter to continue...";
    cin.ignore(10000, '\n');
    cin.get();
}

class Node
{
public:
    string name;
    string number;
    string type;
    Node* next;

    Node(string n, string num, string t)
    {
        name = n;
        number = num;
        type = t;
        next = nullptr;
    }
};

class CallHistory
{
private:
    Node* top;

public:

    CallHistory()
    {
        top = nullptr;
    }

    // Add a call
    void addCall()
    {
        clearScreen();

        cout << CYAN << BOLD;
        cout << "\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << "  |                    PHONE  >  CALLS                      |\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << RESET;

        string name, number;
        char typeChoice;
        string type;

        cout << "\n  Contact name : ";
        cin >> name;

        cout << "  Phone number : ";
        cin >> number;

        cout << "\n  [I] Incoming call";
        cout << "\n  [O] Outgoing call";

        cout << "\n\n  Call type : ";
        cin >> typeChoice;

        if(typeChoice == 'I' || typeChoice == 'i')
            type = "Incoming";
        else
            type = "Outgoing";

        Node* newNode = new Node(name, number, type);

        newNode->next = top;
        top = newNode;

        clearScreen();

        cout << CYAN << BOLD;
        cout << "\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << "  |                       RECENT CALL                       |\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << RESET;

        cout << "\n";
        cout << "              " << BOLD << name << RESET << endl;
        cout << "              " << number << endl;
        cout << "\n              " << type << " Call" << endl;

        cout << "\n  Call added to history.";

        pauseScreen();
    }

    // Delete the most recent call
    void deleteCall()
    {
        clearScreen();

        cout << CYAN << BOLD;
        cout << "\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << "  |                    DELETE RECENT CALL                   |\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << RESET;

        if(top == nullptr)
        {
            cout << "\n              Call history is empty.\n";
            pauseScreen();
            return;
        }

        Node* temp = top;

        cout << "\n  Deleting: " << top->name;
        cout << " (" << top->number << ")\n";

        top = top->next;

        delete temp;

        cout << "\n  Most recent call deleted.";

        pauseScreen();
    }

    // Display latest call
    void latestCall()
    {
        clearScreen();

        cout << CYAN << BOLD;
        cout << "\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << "  |                      LATEST CALL                        |\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << RESET;

        if(top == nullptr)
        {
            cout << "\n              No calls in history.\n";
        }
        else
        {
            cout << "\n";
            cout << "              " << BOLD << top->name << RESET << endl;
            cout << "              " << top->number << endl;
            cout << "\n              " << top->type << " Call";
        }

        pauseScreen();
    }

    // Check whether history is empty
    void checkHistory()
    {
        clearScreen();

        cout << CYAN << BOLD;
        cout << "\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << "  |                    CALL HISTORY                          |\n";
        cout << "  +----------------------------------------------------------+\n";
        cout << RESET;

        if(top == nullptr)
        {
            cout << "\n              Call history is EMPTY.\n";
        }
        else
        {
            cout << "\n              Call history is NOT EMPTY.\n";

            Node* temp = top;
            int count = 1;

            cout << "\n";

            while(temp != nullptr)
            {
                cout << "              " << count << ". "
                     << temp->name << " - "
                     << temp->type << endl;

                temp = temp->next;
                count++;
            }
        }

        pauseScreen();
    }

    ~CallHistory()
    {
        Node* temp;

        while(top != nullptr)
        {
            temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    CallHistory phone;
    char choice;

    do
    {
        clearScreen();

        cout << CYAN << BOLD;

        cout << "\n";
        cout << "        +------------------------------------------+\n";
        cout << "        |                                          |\n";
        cout << "        |              M Y   P H O N E             |\n";
        cout << "        |                                          |\n";
        cout << "        +------------------------------------------+\n";

        cout << RESET;

        cout << "\n";
        cout << "             Recent Calls\n";

        cout << CYAN;
        cout << "  ----------------------------------------------------------\n";
        cout << RESET;

        cout << "       [A] Add Call          [D] Delete Recent\n";
        cout << "       [L] Latest Call       [H] Call History\n";
        cout << "       [X] Exit\n";

        cout << CYAN;
        cout << "\n  ----------------------------------------------------------\n";
        cout << RESET;

        cout << "  Phone command: ";
        cin >> choice;

        switch(choice)
        {
        case 'A':
        case 'a':
            phone.addCall();
            break;

        case 'D':
        case 'd':
            phone.deleteCall();
            break;

        case 'L':
        case 'l':
            phone.latestCall();
            break;

        case 'H':
        case 'h':
            phone.checkHistory();
            break;

        case 'X':
        case 'x':
            clearScreen();

            cout << CYAN << BOLD;
            cout << "\n";
            cout << "  +----------------------------------------------------------+\n";
            cout << "  |                    PHONE CLOSED                         |\n";
            cout << "  +----------------------------------------------------------+\n";
            cout << RESET;

            cout << "\n              Call history saved in memory.\n\n";
            break;

        default:
            cout << "\n  Invalid phone command.";
            pauseScreen();
        }

    } while(choice != 'X' && choice != 'x');

    return 0;
}