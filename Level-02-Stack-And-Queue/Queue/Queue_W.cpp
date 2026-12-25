#include <iostream>
#include <string>
using namespace std;

#define YELLOW "\033[33m"
#define CYAN   "\033[36m"
#define BLUE   "\033[34m"
#define RESET  "\033[0m"

void clearScreen()
{
    cout << "\033[2J\033[1;1H";
}

void pauseScreen()
{
    cout << "Enter to go back....";
    cin.ignore(10000, '\n');
    cin.get();
}

class Party
{
public:
    int id;
    string name;

    Party(int i, string n)
    {
        id = i;
        name = n;
    }
};

class Node
{
public:
    Party* party;
    Node* next;

    Node(Party* p)
    {
        party = p;
        next = nullptr;
    }
};

class RestaurantQueue
{
private:
    Node* front;
    Node* rear;

public:

    RestaurantQueue()
    {
        front = nullptr;
        rear = nullptr;
    }

    void addParty(Party* p)
    {
        Node* newNode = new Node(p);

        if(front == nullptr)
        {
            front = newNode;
            rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    void seatParty()
    {
        if(front == nullptr)
        {
            cout << "Waitlist is empty!" << endl;
            return;
        }

        Node* temp = front;

        cout << YELLOW;

        cout << "PARTY TO BE SEATED : "
             << "\n" << front->party->name << endl;

        cout << RESET;

        front = front->next;

        if(front == nullptr)
        {
            rear = nullptr;
        }

        delete temp;
    }

    void displayWaitlist()
    {
        if(front == nullptr)
        {
            cout << "Waitlist is empty!" << endl;
            return;
        }

        Node* temp = front;

        cout << "\n";

        cout << BLUE;
        cout << "!..........PEOPLE IN WAITLIST.........!\n";

        cout << CYAN;
        cout << "========================================\n";

        cout << YELLOW;
        cout << "   ID   |          NAME                 \n";

        cout << CYAN;
        cout << "========================================\n";

        cout << YELLOW;

        while(temp != nullptr)
        {
            cout << "  " << temp->party->id
                 << "\t|" << "\t    "
                 << temp->party->name << endl;

            temp = temp->next;
        }

        cout << CYAN;
        cout << "========================================\n";

        cout << RESET;
    }
};

int main()
{
    RestaurantQueue restaurant;

    int choice;
    int id = 1;

    do
    {
        clearScreen();

        cout << YELLOW;
        cout << "\n========================================\n";

        cout << CYAN;
        cout << "        RESTAURANT WAITLIST\n";

        cout << YELLOW;
        cout << "========================================\n";

        cout << CYAN;
        cout << "\n   [1] Add Party to Waitlist\n";
        cout << "   [2] Seat Party\n";
        cout << "   [3] Display Waitlist\n";
        cout << "   [4] Exit\n";

        cout << YELLOW;
        cout << "\n----------------------------------------\n";
        cout << "   Enter choice: ";

        cin >> choice;

        clearScreen();

        cout << YELLOW;
        cout << "\n========================================\n";

        cout << CYAN;
        cout << "        RESTAURANT WAITLIST\n";

        cout << YELLOW;
        cout << "========================================\n";

        cout << CYAN;
        cout << "\n   [1] Add Party to Waitlist\n";
        cout << "   [2] Seat Party\n";
        cout << "   [3] Display Waitlist\n";
        cout << "   [4] Exit\n";

        cout << YELLOW;
        cout << "\n----------------------------------------\n";

        switch(choice)
        {
        case 1:
        {
            string name;

            cout << "Enter party name: ";
            cin >> name;

            Party* p = new Party(id++, name);

            cout << "\n----------------------------------------\n";

            restaurant.addParty(p);

            clearScreen();

            restaurant.displayWaitlist();

            cout << YELLOW;
            pauseScreen();

            break;
        }

        case 2:

            restaurant.seatParty();

            pauseScreen();

            break;

        case 3:

            clearScreen();

            restaurant.displayWaitlist();

            pauseScreen();

            break;

        case 4:

            cout << YELLOW;
            cout << "Exiting..." << endl;

            break;

        default:

            cout << YELLOW;
            cout << "Invalid choice!" << endl;

            pauseScreen();
        }

    } while(choice != 4);

    return 0;
}