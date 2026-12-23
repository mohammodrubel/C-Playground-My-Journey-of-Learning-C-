#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node * next;
    Node* prev;

    Node(int val){
        this->val = val;
        this->next=NULL;
        this->prev=NULL;
    }
};

int main() {
    // crated 
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);
    

    // connection 
    head->next = a;
    a->prev = head; // doubly link list

    a->next = tail;
    tail->prev = a;// doubly link list


    return 0;
}