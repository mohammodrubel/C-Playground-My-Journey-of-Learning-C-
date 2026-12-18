#include <bits/stdc++.h>
using namespace std;
class Node {
    public:
    int val;
    Node*next;

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
int main() {
    Node* head = new Node(10);  
    Node* a = new Node(20);  
    Node* b = new Node(30);  
    Node* c = new Node(40);  

    head->next = a;
    a->next=b;
    b->next=c;

    //   while(head != NULL){
    //     cout << head->val << endl;
    //     head = head->next; 
    // }
    // আমরা যদি লুপ টা চলাই আমাদের হেড টা তো নাল এ জেয়ে থামবে তাই আমরা হেড টা মুভ করাবো না অন্য কোনো উপায়ে কাজ টা করবো 


    // cout << head->val << endl;
    // cout << head->next->val << endl;
    // cout << head->next->next->val << endl;
    // cout << head->next->next->next->val << endl;
    Node* temp = head;
    while(temp != NULL){
        cout << temp->val << endl;
        temp = temp->next; 
    }
    temp = head;
    while(temp != NULL){
        cout << temp->val << endl;
        temp = temp->next; 
    }


    return 0;
}