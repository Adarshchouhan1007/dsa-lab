
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *head = NULL, *temp, *newNode, *del;
    int n, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        newNode = new Node;

        cin >> newNode->data;
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }

    cout << "Enter value to delete: ";
    cin >> key;

    if (head == NULL)
    {
        cout << "List is empty";
    }
    else if (head->data == key)
    {
        del = head;
        head = head->next;
        delete del;
    }
    else
    {
        temp = head;

        while (temp->next != NULL && temp->next->data != key)
        {
            temp = temp->next;
        }

        if (temp->next == NULL)
        {
            cout << "Value not found";
        }
        else
        {
            del = temp->next;
            temp->next = del->next;
            delete del;
        }
    }

    cout << "\nLinked List: ";
    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL";

    return 0;
}
