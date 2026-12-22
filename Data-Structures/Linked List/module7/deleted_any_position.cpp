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

void delete_at_anyPosition(Node *head,int index)
{
    Node* temp = head;
    for(int i =1; i<index;i++){
        
        temp = temp->next;
    }
    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
}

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

        // insert_at_tail(head, tail, val);
    }

    cout << "Before deletion: ";
    print_link_list(head);

    delete_at_anyPosition(head,2);

    cout << "After deletion: ";
    print_link_list(head);

    // Delete remaining nodes
    while(head != NULL){
        delete_at_head(head, tail);
    }

    return 0;
}