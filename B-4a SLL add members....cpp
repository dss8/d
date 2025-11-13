#include<iostream>
#include<string.h>
using namespace std;

struct node
{
    int PRN;
    char name[20];
    node *next;
};

class Pinnacle
{
    node *head, *tail;

public:
    Pinnacle()
    {
        head = tail = NULL;
    }

    void addPresident();
    void addSecretary();
    void display();
    int count();
};

void Pinnacle::addPresident()
{
    node *nnode = new node;
    nnode->next = NULL;
    cout << "\nEnter PRN of President: ";
    cin >> nnode->PRN;
    cout << "Enter Name of President: ";
    cin >> nnode->name;

    if(head == NULL)
    {
        head = tail = nnode;
    }
    else
    {
        nnode->next = head;
        head = nnode;
    }

    cout << "\nPresident added successfully!\n";
}

void Pinnacle::addSecretary()
{
    node *nnode = new node;
    nnode->next = NULL;
    cout << "\nEnter PRN of Secretary: ";
    cin >> nnode->PRN;
    cout << "Enter Name of Secretary: ";
    cin >> nnode->name;

    if(head == NULL)
    {
        head = tail = nnode;
    }
    else
    {
        tail->next = nnode;
        tail = nnode;
    }

    cout << "\nSecretary added successfully!\n";
}
void Pinnacle::display()
{
    node *temp = head;
    if(head == NULL)
    {
        cout << "\nNo members in the club.";
        return;
    }

    cout << "\n\n--- Pinnacle Club Members ---\n";
    cout << "--------------------------------\n";
    cout << "PRN\tName\n";
    cout << "--------------------------------\n";

    while(temp != NULL)
    {
        cout << temp->PRN << "\t" << temp->name << endl;
        temp = temp->next;
    }
}

int Pinnacle::count()
{
    int c = 0;
    node *temp = head;
    while(temp != NULL)
    {
        c++;
        temp = temp->next;
    }
    return c;
}

int main()
{
    Pinnacle p;
    int choice;
    do
    {
        cout << "\n\n--- Pinnacle Club Menu ---";
        cout << "\n1. Add President";
        cout << "\n2. Add Secretary";
        cout << "\n3. Display Members";
        cout << "\n4. Count Members";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1: p.addPresident(); break;
            case 2: p.addSecretary(); break;
            case 3: p.display(); break;
            case 4: cout << "\nTotal Members: " << p.count() << endl; break;
            case 5: cout << "\nThank you!\n"; break;
            default: cout << "\nInvalid choice!";
        }

    } while(choice != 5);

    return 0;
}
