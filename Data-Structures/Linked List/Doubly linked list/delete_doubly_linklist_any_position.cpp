
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* prev;

    Node(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_forward(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    cout << endl;
}


// insrt a Node 
void delete_at_any_position(Node* &head, int index) {

    if(head == NULL || index < 0){
        return;
    }

    if(index == 0){
        Node* deleteNode = head;
        head = head->next;

        if(head != NULL){
            head->prev = NULL;
        }

        delete deleteNode;
        return;
    }

    Node* temp = head;

    for(int i = 0; i < index - 1; i++){
        if(temp->next == NULL){
            return;
        }
        temp = temp->next;
    }

    if(temp->next == NULL){
        return;
    }

    Node* deleteNode = temp->next;

    temp->next = deleteNode->next;

    if(deleteNode->next != NULL){
        deleteNode->next->prev = temp;
    }

    delete deleteNode;
}

int main() {
   Node * head = new Node(10);
   Node * a = new Node(20);
   Node * b = new Node(30);

//    connection 
    head->next = a;
    a->prev = head;

    a->next = b;
    b->prev = a;

  delete_at_any_position(head,1);

    print_forward(head);

    return 0;
}
