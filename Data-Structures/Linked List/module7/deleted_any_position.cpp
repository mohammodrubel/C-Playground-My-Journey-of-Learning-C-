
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

    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

// Delete at Head
void delete_at_head(Node *&head, Node *&tail)
{
    if(head == NULL){
        return;
    }

    Node *deleteNode = head;
    head = head->next;

    if(head == NULL){
        tail = NULL;
    }

    delete deleteNode;
}

// Delete at Any Position
void delete_at_anyPosition(Node *&head, Node *&tail, int index)
{
    if(head == NULL || index < 1){
        return;
    }

    if(index == 1){
        delete_at_head(head, tail);
        return;
    }

    Node* temp = head;

    for(int i = 1; i < index - 1; i++){

        if(temp->next == NULL){
            return;
        }

        temp = temp->next;
    }

    if(temp->next == NULL){
        return;
    }

    Node* deleteNode = temp->next;

    temp->next = temp->next->next;

    if(deleteNode == tail){
        tail = temp;
    }

    delete deleteNode;
}

// Print Linked List
void print_link_list(Node *head)
{
    Node *temp = head;

    while(temp != NULL)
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

    while(true)
    {
        cin >> val;

        if(val == -1){
            break;
        }

        insert_at_tail(head, tail, val);
    }

    cout << "Before deletion: ";
    print_link_list(head);

    delete_at_anyPosition(head, tail, 3);

    cout << "After deletion: ";
    print_link_list(head);

    // Delete remaining nodes
    while(head != NULL){
        delete_at_head(head, tail);
    }

    return 0;
}
