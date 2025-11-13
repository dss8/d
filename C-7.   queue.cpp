#include<iostream>
using namespace std;

class jq
{
public:
    int max;
    int front;
    int rear;
    int q1[4];
    
    jq()
    {
        max = 4;
        front = 0;
        rear = -1;
    }

    int isempty();
    int isfull();
    void addjob();
    void deletejob();
    void display();
};

int jq::isempty()
{
    if (front > rear)
        return 1;
    else
        return 0;
}

int jq::isfull()
{
    if (rear == max - 1)
        return 1;
    else
        return 0;
}

void jq::addjob()
{
    char c;
    int k;

    do
    {
        if (!isfull())
        {
            cout << "Enter job no: ";
            cin >> k;
            rear++;
            q1[rear] = k;
            cout << "Job no " << k << " is added.\n";
        }
        else
        {
            cout << "Queue is overflow.\n";
            break;
        }
        cout << "Do you want to add another job? (y/n): ";
        cin >> c;
    } while (c == 'y');
}

void jq::deletejob()
{
    char c;
    do
    {
        if (!isempty())
        {
            cout << "Deleted job no: " << q1[front] << endl;
            front++;
        }
        else
        {
            cout << "Queue is empty.\n";
            break;
        }
        cout << "Do you want to delete another job? (y/n): ";
        cin >> c;
    } while (c == 'y');
}

void jq::display()
{
    if (!isempty())
    {
        cout << "Current jobs in queue: ";
        for (int i = front; i <= rear; i++)
        {
            cout << q1[i] << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "Queue is empty.\n";
    }
}

int main()
{
    jq j;
    int ch;
    do
    {
        cout << "\n1. Add Job";
        cout << "\n2. Delete Job";
        cout << "\n3. Display Queue";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            j.addjob();
            break;
        case 2:
            j.deletejob();
            break;
        case 3:
            j.display();
            break;
        case 4:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (ch != 4);

    return 0;
}
