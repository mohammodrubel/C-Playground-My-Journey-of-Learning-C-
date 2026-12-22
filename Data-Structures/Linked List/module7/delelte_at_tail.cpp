
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

// Insert at Tail
void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

// Delete at Tail
void delete_at_tail(Node *&head, Node *&tail)
{
    if (head == NULL)
    {
        return;
    }

    // Only one Node
    if (head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }

    Node *temp = head;

    while (temp->next != tail)
    {
        temp = temp->next;
    }

    delete tail;

    tail = temp;
    tail->next = NULL;
}

// Print Linked List
void print_link_list(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int val;

    // Input Linked List
    while (true)
    {
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_at_tail(head, tail, val);
    }

    // Delete Last Node
    delete_at_tail(head, tail);

    // Print Linked List
    print_link_list(head);

    return 0;
}
