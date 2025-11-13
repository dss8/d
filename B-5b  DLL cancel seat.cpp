#include<iostream>
using namespace std;

struct node
{
    int seatno;
    int status;
    node *prev;
    node *next;
};

class ticketbooking
{
    public:
    node *head[10], *tail[10], *temp;

    ticketbooking()
    {
        for(int i=0;i<10;i++)
            head[i]=tail[i]=NULL;
    }

    void create();
    void display();
    void cancelSeat();
};

void ticketbooking::create()
{
    for(int row=0; row<10; row++)
    {
        for(int i=1; i<=7; i++)
        {
            node *nnode = new node;
            nnode->seatno = i;
            nnode->status = i % 2;   
            nnode->prev = nnode->next = NULL;

            if(head[row]==NULL)
                head[row]=tail[row]=nnode;
            else
            {
                tail[row]->next = nnode;
                nnode->prev = tail[row];
                tail[row] = nnode;
            }
        }
    }
}

void ticketbooking::display()
{
    cout << "\nBooked seats (status 1 = booked):\n";
    for(int row=0; row<10; row++)
    {
        cout << "Row " << row+1 << ": ";
        temp = head[row];
        while(temp!=NULL)
        {
            if(temp->status==1)
                cout << temp->seatno << " ";
            temp=temp->next;
        }
        cout << endl;
    }
}

void ticketbooking::cancelSeat()
{
    int rownum, seatnum;
    char ch;
    do
    {
        cout << "\nEnter row number (1-10): ";
        cin >> rownum;
        cout << "Enter seat number (1-7): ";
        cin >> seatnum;

        temp = head[rownum-1];
        while(temp!=NULL)
        {
            if(temp->seatno==seatnum)
            {
                if(temp->status==1)
                {
                    temp->status=0;
                    cout << "Booking cancelled successfully.\n";
                }
                else
                    cout << "Seat is not booked.\n";
                break;
            }
            temp=temp->next;
        }
        cout << "Cancel another booking? (y/n): ";
        cin >> ch;
    } while(ch=='y'||ch=='Y');
}

int main()
{
    ticketbooking t;
    t.create();
    cout << "\nInitially booked seats:\n";
    t.display();
    t.cancelSeat();
    cout << "\nBooked seats after cancellation:\n";
    t.display();
    return 0;
}
