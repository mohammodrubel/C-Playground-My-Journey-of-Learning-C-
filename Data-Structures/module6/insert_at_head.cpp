/*
====================================================
       LINKED LIST: INSERT AT HEAD
====================================================


1. প্রথমে আমাদের Linked List কেমন ছিল?

প্রথমে আমাদের কাছে তিনটি Node ছিল:

Node* head = new Node(10);
Node* a = new Node(20);
Node* b = new Node(30);

head->next = a;
a->next = b;


প্রথমে Linked List:

head
 |
 v
[10 | next] ---> [20 | next] ---> [30 | NULL]

অর্থাৎ:

10 -> 20 -> 30 -> NULL


এখন আমরা 10-এর আগে 100 insert করতে চাই।

আমাদের প্রত্যাশিত ফলাফল:

head
 |
 v
[100 | next] ---> [10 | next] ---> [20 | next] ---> [30 | NULL]

অর্থাৎ:

100 -> 10 -> 20 -> 30 -> NULL


====================================================
2. INSERT AT HEAD কী?
====================================================

Linked List-এর একদম শুরুতে নতুন Node যুক্ত করাকে
Insert at Head বলে।

এক্ষেত্রে আমাদের তিনটি কাজ করতে হবে:

1. নতুন Node তৈরি করতে হবে।
2. নতুন Node-এর next-এ পুরোনো head-এর address রাখতে হবে।
3. head-কে নতুন Node-এর address দিতে হবে।


====================================================
3. প্রথমে ভুল কোডটি বুঝি
====================================================

void insert_at_head(Node* head, int val) {

    Node* newNode = new Node(val);

    newNode->next = head;

    head = newNode;
}


এখানে সমস্যা কোথায়?

আমরা Node* head লিখেছি।

এর মানে হলো main function থেকে head pointer-এর
একটি Copy ফাংশনে এসেছে।

তাই ফাংশনের ভিতরে:

head = newNode;

লিখলে শুধু ফাংশনের local head পরিবর্তন হবে।

main function-এর আসল head পরিবর্তন হবে না।


VISUALIZATION:

ফাংশনে প্রবেশের আগে:

main head          function head
    |                   |
    v                   v
   [10] <--------------+


ফাংশনের ভিতরে head = newNode করার পরে:

main head          function head
    |                   |
    v                   v
   [10]                [100]


দুটি আলাদা pointer।

ফাংশন শেষ হলে function-এর head আর থাকবে না।

কিন্তু main-এর head এখনো 10-এর address ধরে রাখবে।


====================================================
4. সঠিক সমাধান: Node*& head
====================================================

আমরা লিখব:

void insert_at_head(Node*& head, int val)


এখানে Node*& মানে Pointer Reference।

এটি ব্যবহার করলে main function-এর আসল head
পরিবর্তন করা যায়।


====================================================
5. সম্পূর্ণ সঠিক কোড
====================================================

*/

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

// Insert at Head
void insert_at_head(Node* &head, int val) {

    // Step 1: Create new Node
    Node* newNode = new Node(val);

    // Step 2: Connect new Node with old head
    newNode->next = head;

    // Step 3: Update head
    head = newNode;
}

// Print Linked List
void print_linked_list(Node* head) {

    Node* temp = head;

    while (temp != NULL) {

        cout << temp->val << " ";

        temp = temp->next;
    }
}

int main() {

    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    head->next = a;
    a->next = b;

    // Insert 100 at Head
    insert_at_head(head, 100);
    insert_at_head(head, 200);
    insert_at_head(head, 300);

    // Print Linked List
    print_linked_list(head);


    return 0;
}


/*
====================================================
OUTPUT
====================================================

100 10 20 30


====================================================
6. প্রতিটি লাইন VISUALIZE করি
====================================================


STEP 1: প্রথম Node তৈরি

Node* head = new Node(10);

মেমোরিতে একটি Node তৈরি হলো।

head
 |
 v
[10 | NULL]


STEP 2: আরও দুটি Node তৈরি

Node* a = new Node(20);
Node* b = new Node(30);

head       a         b
 |         |         |
 v         v         v
[10]      [20]      [30]


STEP 3: প্রথম Node-এর সঙ্গে দ্বিতীয় Node যুক্ত

head->next = a;

[10] ------> [20]


STEP 4: দ্বিতীয় Node-এর সঙ্গে তৃতীয় Node যুক্ত

a->next = b;

[10] ------> [20] ------> [30] ------> NULL

এখন আমাদের Linked List সম্পূর্ণ।


STEP 5: Function Call

insert_at_head(head, 100);

এখানে আমরা 100 পাঠালাম।


STEP 6: নতুন Node তৈরি

Node* newNode = new Node(val);

100-এর একটি নতুন Node তৈরি হলো।

newNode
   |
   v
[100 | NULL]

head
 |
 v
[10] ---> [20] ---> [30] ---> NULL


STEP 7: নতুন Node-এর সঙ্গে পুরোনো List যুক্ত

newNode->next = head;

এখন 100-এর next-এ 10-এর address বসবে।

newNode
   |
   v
[100] ------> [10] ------> [20] ------> [30] ------> NULL

head
 |
 v
[10]

খেয়াল করো, এখনো head 10-এর দিকে নির্দেশ করছে।


STEP 8: Head পরিবর্তন

head = newNode;

এখন head-কে নতুন Node-এর address দিয়ে দিলাম।

       head
         |
         v
       [100] ------> [10] ------> [20] ------> [30] ------> NULL

এখন Linked List-এর প্রথম Node হলো 100।


====================================================
7. সবচেয়ে গুরুত্বপূর্ণ তিনটি লাইন
====================================================

Node* newNode = new Node(val);

newNode->next = head;

head = newNode;


এই তিনটি লাইনের কাজ:

1. নতুন Node তৈরি করা।
2. নতুন Node-কে পুরোনো Linked List-এর সঙ্গে সংযুক্ত করা।
3. head-কে নতুন Node-এর address দেওয়া।


====================================================
8. মনে রাখার বিষয়
====================================================

- head সবসময় Linked List-এর প্রথম Node-এর address ধরে রাখে।
- next পরবর্তী Node-এর address ধরে রাখে।
- newNode->next = head পুরোনো List-এর সঙ্গে নতুন Node যুক্ত করে।
- head = newNode নতুন Node-কে প্রথম Node বানায়।
- Node*& head ব্যবহার করলে আসল head পরিবর্তন করা যায়।


====================================================
FINAL CONCEPT: INSERT AT HEAD
====================================================

BEFORE:

HEAD -> 10 -> 20 -> 30 -> NULL


AFTER:

HEAD -> 100 -> 10 -> 20 -> 30 -> NULL


মনে রাখবে:

নতুন Node তৈরি করলেই সেটি Linked List-এর অংশ হয়ে যায় না।
পুরোনো List-এর সঙ্গে সংযোগ করতে হয় এবং head পরিবর্তন করতে হয়।

====================================================
*/