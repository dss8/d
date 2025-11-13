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

    void create();
    void display();
    void deletePresident();
    void deleteSecretary();
    int count();
};

void Pinnacle::create()
{
    char ch;
    do
    {
        node *nnode = new node;
        nnode->next = NULL;
        cout << "\nEnter PRN : ";
        cin >> nnode->PRN;
        cout << "Enter Name : ";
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

        cout << "\nDo you want to add more members? (y/n): ";
        cin >> ch;

    } while(ch == 'y' || ch == 'Y');
}

void Pinnacle::display()
{
    node *temp = head;

    if(head == NULL)
    {
        cout << "\nNo members in the club.\n";
        return;
    }

    cout << "\n\n--- Members of Pinnacle Club ---\n";
    cout << "--------------------------------\n";
    cout << "PRN\tName\n";
    cout << "--------------------------------\n";

    while(temp != NULL)
    {
        cout << temp->PRN << "\t" << temp->name << endl;
        temp = temp->next;
    }
}

void Pinnacle::deletePresident()
{
    if(head == NULL)
    {
        cout << "\nList is empty.\n";
        return;
    }

    node *temp = head;
    head = head->next;
    delete temp;

    if(head == NULL)
        tail = NULL;

    cout << "\nPresident deleted successfully!\n";
}

void Pinnacle::deleteSecretary()
{
    if(head == NULL)
    {
        cout << "\nList is empty.\n";
        return;
    }

    if(head == tail)
    {
        delete head;
        head = tail = NULL;
        cout << "\nSecretary deleted successfully!\n";
        return;
    }

    node *temp = head;
    while(temp->next != tail)
    {
        temp = temp->next;
    }

    delete tail;
    tail = temp;
    tail->next = NULL;

    cout << "\nSecretary deleted successfully!\n";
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
    p.create();

    do
    {
        cout << "\n\n--- Pinnacle Club Menu ---";
        cout << "\n1. Display Members";
        cout << "\n2. Delete President";
        cout << "\n3. Delete Secretary";
        cout << "\n4. Count Members";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1: p.display(); break;
            case 2: p.deletePresident(); break;
            case 3: p.deleteSecretary(); break;
            case 4: cout << "\nTotal Members: " << p.count() << endl; break;
            case 5: cout << "\nThank you!\n"; break;
            default: cout << "\nInvalid choice!";
        }

    } while(choice != 5);

    return 0;
}
