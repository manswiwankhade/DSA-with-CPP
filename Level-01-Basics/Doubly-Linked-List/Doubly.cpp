#include<iostream>
#include<string>
using namespace std;

class Node 
{
 public:
    string vehicleNo;
    string entryTime;

    Node *prev;
    Node *next;

    Node(string v, string e)
    {
        vehicleNo = v;
        entryTime = e;
        prev = NULL;
        next = NULL;
    }

};

class Parking
{
    public:

    Node *head;

     Parking()
    {
        head = NULL;
    }

    void parkVehicle(string vehicleNo, string entryTime)
    {
        Node *newNode = new Node(vehicleNo, entryTime);

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node *temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            } 

            temp->next = newNode;
            newNode->prev = temp;
        }

        cout << "Vehicle parked successfully." << endl;
    }

     void displayVehicles()
      {
    if (head == NULL)
    {
        cout << "No vehicles parked." << endl;
        return;
    }

    Node *temp = head;

    cout << "\nParked Vehicles:" << endl;

    while (temp != NULL)
    {
        cout << "Vehicle Number: " << temp->vehicleNo << endl;
        cout << "Entry Time: " << temp->entryTime << endl;
        cout << "----------------------" << endl;

        temp = temp->next;
        }
    }

    void removeVehicle(string vehicleNo)
     {
    Node *temp = head;

    if (temp == NULL)
       {
          cout << "Vehicle not found." << endl;
          return;
       }


       while (temp != NULL && temp->vehicleNo != vehicleNo)
       {
           temp = temp->next;
       }

    
    if (temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if (temp->next != nullptr)
    {
        temp->next->prev = temp->prev;
    }

    delete temp;

    cout << "Vehicle Numbered "<<temp->vehicleNo<<" removed successfully." << endl;
  }


   void searchVehicle(string vehicleNo)
   {
    Node *temp = head;

    while (temp != NULL)
    {
        if (temp->vehicleNo == vehicleNo)
        {
            cout << "Vehicle Number: " << temp->vehicleNo << endl;
            cout << "Entry Time: " << temp->entryTime << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Vehicle not found." << endl;
   }

  void longestParkedVehicle()
   {
    if (head == nullptr)
    {
        cout << "No vehicles parked." << endl;
        return;
    }

    Node *temp = head;
    Node *longest = head;

    while (temp != nullptr)
    {
        if (temp->entryTime < longest->entryTime)
        {
            longest = temp;
        }

        temp = temp->next;
    }

    cout << "Vehicle parked for longest duration:" << endl;
    cout << "Vehicle Number: " << longest->vehicleNo << endl;
    cout << "Entry Time: " << longest->entryTime << endl;
    }

  
};

int main()
{
    Parking p;

    int choice;
    string v,a;

    do
    {
        cout << "\n===== PARKING SYSTEM =====" << endl;
        cout << "1. Park Vehicle" << endl;
        cout << "2. Display Vehicles" << endl;
        cout << "3. Remove Vehicle" << endl;
        cout << "4. search Vehicles" << endl;
        cout << "5. Find Longest Parked Vehicle" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            
               string vehicleNo, entryTime;

                cout << "\nEnter vehicle number: ";
                cin >> vehicleNo;

                cout << "Enter entry time: ";
                cin >> entryTime;

                p.parkVehicle(vehicleNo, entryTime);
            

            break;
        }

        case 2:
            cout << "Parked Vehicle : " << endl;
           
             p.displayVehicles();
            break;

        case 3:
            cout << "Enter the Number Vehicle to be deleted" << endl;
            cin>>v;
             p.removeVehicle(string v);
            break;


        case 4:
            cout << "Enter the Number of vehile you want to search" << endl;
             cin>>a;
             p.searchVehicle();
            break;

        case 5 :
             p.longestParkedVehicle();
                       break;

        case 6:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 10);

    return 0;
}
