
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

int main()
{
    Node *head = NULL, *temp, *newNode;
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        newNode = new Node;

        cout << "Enter data: ";
        cin >> newNode->data;

        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp->next = newNode;
            newNode->prev = temp;
        }

        temp = newNode;
    }

    cout << "Forward Traversal: ";
    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        if (temp->next == NULL)
            break;

        temp = temp->next;
    }

    cout << "\nBackward Traversal: ";

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->prev;
    }

    return 0;
}
