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
    int count();
    void concatenate(Pinnacle &);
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

void Pinnacle::concatenate(Pinnacle &L2)
{
    if(L2.head == NULL)
    {
        cout << "\nSecond list is empty.\n";
        return;
    }

    if(head == NULL)
    {
        head = L2.head;
        tail = L2.tail;
    }
    else
    {
        tail->next = L2.head;
        tail = L2.tail;
    }

    cout << "\nLists concatenated successfully!\n";
}

int main()
{
    Pinnacle div1, div2;
    int choice;

    cout << "\n--- Create Club List for Division I ---\n";
    div1.create();

    cout << "\n--- Create Club List for Division II ---\n";
    div2.create();

    do
    {
        cout << "\n\n--- Pinnacle Club Menu ---";
        cout << "\n1. Display Division I Members";
        cout << "\n2. Display Division II Members";
        cout << "\n3. Count Members in Division I";
        cout << "\n4. Count Members in Division II";
        cout << "\n5. Concatenate Both Divisions";
        cout << "\n6. Display Combined List";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1: div1.display(); break;
            case 2: div2.display(); break;
            case 3: cout << "\nTotal Members in Division I: " << div1.count() << endl; break;
            case 4: cout << "\nTotal Members in Division II: " << div2.count() << endl; break;
            case 5: div1.concatenate(div2); break;
            case 6: div1.display(); break;
            case 7: cout << "\nThank you!\n"; break;
            default: cout << "\nInvalid choice!";
        }

    } while(choice != 7);

    return 0;
}
