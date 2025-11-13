#include <iostream>
using namespace std;

struct node
{
    int data;
    node *left, *right;
};

node *root = NULL;

void insert_node()
{
    node *nn = new node;
    nn->left = nn->right = NULL;
    cout << "\nEnter data: ";
    cin >> nn->data;

    if (root == NULL)
    {
        root = nn;
        return;
    }

    node *temp = root;
    while (true)
    {
        if (nn->data < temp->data)
        {
            if (temp->left == NULL)
            {
                temp->left = nn;
                break;
            }
            else
                temp = temp->left;
        }
        else
        {
            if (temp->right == NULL)
            {
                temp->right = nn;
                break;
            }
            else
                temp = temp->right;
        }
    }
}

void inorder(node *temp)
{
    if (temp != NULL)
    {
        inorder(temp->left);
        cout << temp->data << " ";
        inorder(temp->right);
    }
}

void minimum_value()
{
    if (root == NULL)
    {
        cout << "\nTree is empty!";
        return;
    }

    node *temp = root;
    while (temp->left != NULL)
        temp = temp->left;

    cout << "\nMinimum value in tree = " << temp->data;
}

void mirror(node *root)
{
    if (root != NULL)
    {
        mirror(root->left);
        mirror(root->right);
        node *temp = root->left;
        root->left = root->right;
        root->right = temp;
    }
}

int height(node *temp)
{
    if (temp == NULL)
        return 0;
    int lh = height(temp->left);
    int rh = height(temp->right);
    return (lh > rh ? lh + 1 : rh + 1);
}
int main()
{
    int n, ch;
    cout << "\nEnter how many values you want to insert first: ";
    cin >> n;

    for (int i = 0; i < n; i++)
        insert_node();

    do
    {
        cout << "\n\n1. Insert new node";
        cout << "\n2. Display (Inorder)";
        cout << "\n3. Minimum value";
        cout << "\n4. Mirror tree";
        cout << "\n5. Height of tree";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            insert_node();
            break;
        case 2:
            cout << "\nInorder traversal: ";
            inorder(root);
            break;
        case 3:
            minimum_value();
            break;
        case 4:
            mirror(root);
            cout << "\nTree is mirrored!";
            break;
        case 5:
            cout << "\nHeight of tree = " << height(root);
            break;
        }
    } while (ch != 6);

    return 0;
}
