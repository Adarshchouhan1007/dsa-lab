
#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

class ll
{
    node *start;

public:
    ll()
    {
        start = NULL;
    }

    void create();
    void insert(int pos, int val);
    void deleteNode();
    void display();
    void count();
    void search(int num);
};

// CREATE LINKED LIST
void ll::create()
{
    node *nn, *temp;
    char ch;

    do
    {
        nn = new node;

        cout << "Enter data: ";
        cin >> nn->data;

        nn->next = NULL;

        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            temp = start;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = nn;
        }

        cout << "Want to add more nodes? (y/n): ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');
}

// INSERT NODE AT GIVEN POSITION
void ll::insert(int pos, int val)
{
    node *nn, *temp;
    int i;

    if (pos < 1)
    {
        cout << "Invalid position\n";
        return;
    }

    nn = new node;
    nn->data = val;
    nn->next = NULL;

    if (pos == 1)
    {
        nn->next = start;
        start = nn;
    }
    else
    {
        temp = start;
        i = 1;

        while (i < pos - 1 && temp != NULL)
        {
            temp = temp->next;
            i++;
        }

        if (temp == NULL)
        {
            cout << "Invalid position\n";
            delete nn;
            return;
        }

        nn->next = temp->next;
        temp->next = nn;
    }

    cout << "Element inserted successfully\n";
}

// DISPLAY LINKED LIST
void ll::display()
{
    node *temp = start;

    if (start == NULL)
    {
        cout << "Linked List is empty\n";
        return;
    }

    cout << "Linked List: ";

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// COUNT TOTAL NODES
void ll::count()
{
    node *temp = start;
    int cnt = 0;

    while (temp != NULL)
    {
        cnt++;
        temp = temp->next;
    }

    cout << "Total number of elements: " << cnt << endl;
}

// SEARCH AN ELEMENT
void ll::search(int num)
{
    node *temp = start;
    int flag = 0;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == num)
        {
            cout << "Element found at position " << pos << endl;
            flag = 1;
            break;
        }

        temp = temp->next;
        pos++;
    }

    if (flag == 0)
    {
        cout << "Element not found\n";
    }
}

// DELETE AN ELEMENT
void ll::deleteNode()
{
    node *temp = start;
    node *prev = NULL;
    int num;

    if (start == NULL)
    {
        cout << "Linked List is empty\n";
        return;
    }

    cout << "Enter element to be deleted: ";
    cin >> num;

    while (temp != NULL && temp->data != num)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Element not found\n";
        return;
    }

    if (prev == NULL)
    {
        start = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    delete temp;

    cout << "Element deleted successfully\n";
}

// MAIN FUNCTION
int main()
{
    ll obj;
    int choice, pos, val, num;

    do
    {
        cout << "\n----- LINKED LIST MENU -----\n";
        cout << "1. Create\n";
        cout << "2. Insert\n";
        cout << "3. Delete\n";
        cout << "4. Display\n";
        cout << "5. Count\n";
        cout << "6. Search\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            obj.create();
            break;

        case 2:
            cout << "Enter position: ";
            cin >> pos;

            cout << "Enter value: ";
            cin >> val;

            obj.insert(pos, val);
            break;

        case 3:
            obj.deleteNode();
            break;

        case 4:
            obj.display();
            break;

        case 5:
            obj.count();
            break;

        case 6:
            cout << "Enter element to search: ";
            cin >> num;

            obj.search(num);
            break;

        case 7:
            cout << "Program terminated\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 7);

    return 0;
}
