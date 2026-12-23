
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
void insert_any_position (Node* &head ,int index,int val){
    Node* newNode = new Node(val);
    Node* temp = head ;
    for(int i = 1; i<index;i++){
        temp = temp->next;
    }
    
    // connection 
   newNode->next = temp->next;
   temp->next->prev = newNode;
   temp->next = newNode;
   newNode->prev = temp;
}

int main() {
   Node* head = new Node(10);
   Node* a = new Node(20);
   Node* tail = new Node(30);


   head->next = a;
   a->prev = head;

   a->next = tail;
   tail->prev = a;

   insert_any_position(head,2,1000);
   insert_any_position(head,1,500);
   print_forward(head);

    return 0;
}
