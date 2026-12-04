
#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;

class Node
{
    public:
    string Song_title;
    string Song_artist;
    float Song_duration;
    Node *next;

    Node(string title, string artist, float duration)
    {
        Song_title = title;
        Song_artist = artist;
        Song_duration = duration;
        next = NULL;
    }
};

class Playlist
{
    public:
    Node *head;

    Playlist()
    {
        head = NULL;
    }
    void addSong(string title, string artist, float duration)
    {
        Node *newNode = new Node(title, artist, duration);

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
        cout << "\n\tSong added successfully!\n";
    }


    void displayPlaylist()
    {
        Node *temp = head;

        if(head == NULL)
        {
            system("color 0C");
            cout << "\n\tPlaylist is empty!\n";
            return;
        }

        system("color 0B");

        cout << "\n\t========================================\n";
        cout << "\t          MY MUSIC PLAYLIST\n";
        cout << "\t========================================\n";

        int count = 1;

        while(temp != NULL)
        {
            cout << "\n\tSong " << count << endl;
            cout << "\t----------------------------------------\n";
            cout << "\tTitle    : " << temp->Song_title << endl;
            cout << "\tArtist   : " << temp->Song_artist << endl;
            cout << "\tDuration : " << temp->Song_duration << " minutes" << endl;

            temp = temp->next;
            count++;
        }

        cout << "\n\t========================================\n";
    }

        void playSong(string title)
    {
        Node *temp = head;

        while(temp != NULL)
        {
            if(temp->Song_title == title)
            {
                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t             NOW PLAYING\n";
                cout << "\t========================================\n";
                cout << "\n\tTitle    : " << temp->Song_title;
                cout << "\n\tArtist   : " << temp->Song_artist;
                cout << "\n\tDuration : " << temp->Song_duration << " minutes\n";
                cout << "\n\t========================================\n";

                return;
            }

            temp = temp->next;
        }

        system("color 0C");
        cout << "\n\tSong not found!\n";
    }


    void removeSong(string title)
    {
        if(head == NULL)
        {
            system("color 0C");
            cout << "\n\tPlaylist is empty!\n";
            return;
        }

        // If first song is the one to remove
        if(head->Song_title == title)
        {
            Node *temp = head;
            head = head->next;
            delete temp;

            system("color 0A");
            cout << "\n\tSong removed successfully!\n";
            return;
        }

        Node *temp = head;

        while(temp->next != NULL && temp->next->Song_title != title)
        {
            temp = temp->next;
        }

        if(temp->next == NULL)
        {
            system("color 0C");
            cout << "\n\tSong not found!\n";
            return;
        }

        Node *deleteNode = temp->next;

        temp->next = deleteNode->next;

        delete deleteNode;

        system("color 0A");
        cout << "\n\tSong removed successfully!\n";
    }
};

int main()
{
    string title;
    string artist;
    float duration;

    Playlist p;

    int choice;

    do
    {
        system("cls");
        system("color 0B");

        cout << "\n";
        cout << "\t========================================\n";
        cout << "\t          MUSIC PLAYLIST SYSTEM\n";
        cout << "\t========================================\n";

        cout << "\n\t1. Add Song";
        cout << "\n\t2. Display Playlist";
        cout << "\n\t3. Play Specific Song";
        cout << "\n\t4. Remove Song";
        cout << "\n\t5. Exit";

        cout << "\n\n\t----------------------------------------";
        cout << "\n\tEnter your choice: ";
        cin >> choice;

        system("cls");

        switch(choice)
        {
            case 1:

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t              ADD SONG\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter Song Title: ";
                cin >> title;

                cout << "\tEnter Artist Name: ";
                cin >> artist;

                cout << "\tEnter Duration: ";
                cin >> duration;

                p.addSong(title, artist, duration);

                system("pause");
                break;


            case 2:

                p.displayPlaylist();

                system("pause");
                break;


            case 3:

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t           PLAY SONG\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter Song Title to play: ";
                cin >> title;

                p.playSong(title);

                system("pause");
                break;


            case 4:

                system("color 0E");

                cout << "\n\t========================================\n";
                cout << "\t           REMOVE SONG\n";
                cout << "\t========================================\n";

                cout << "\n\tEnter Song Title to remove: ";
                cin >> title;

                p.removeSong(title);

                system("pause");
                break;


            case 5:

                system("color 0A");

                cout << "\n\t========================================\n";
                cout << "\t       Thank you for using Playlist!\n";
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

