#include "question1.h"


Node::Node(int x) : val(x), nxt(nullptr) {}


SinglyLinkedList::SinglyLinkedList() : head(nullptr) {}


SinglyLinkedList::~SinglyLinkedList() {
    Node* cur = head;
    while (cur) {
        Node* nxt = cur->nxt;
        delete cur;
        cur = nxt;
    }
    head = nullptr;
}

void SinglyLinkedList::insert_start(int x) {
    Node* newNode = new Node(x);
    newNode->nxt = head;
    head = newNode;
}

void SinglyLinkedList::insert_end(int x) {
    Node* newNode = new Node(x);
    if (!head) { head = newNode; return; }
    Node* cur = head;
    while (cur->nxt) cur = cur->nxt;
    cur->nxt = newNode;
}

void SinglyLinkedList::insert_before(int key, int x) {
    if (!head) return;
    if (head->val == key) { insert_start(x); return; }

    Node* cur = head;
    while (cur->nxt && cur->nxt->val != key)
        cur = cur->nxt;

    if (!cur->nxt) return;

    Node* newNode = new Node(x);
    newNode->nxt = cur->nxt;
    cur->nxt = newNode;
}

void SinglyLinkedList::insert_after(int key, int x) {
    Node* cur = head;
    while (cur && cur->val != key)
        cur = cur->nxt;

    if (!cur) return;

    Node* newNode = new Node(x);
    newNode->nxt = cur->nxt;
    cur->nxt = newNode;
}

void SinglyLinkedList::delete_start() {
    if (!head) return;
    Node* temp = head;
    head = head->nxt;
    delete temp;
}

void SinglyLinkedList::delete_end() {
    if (!head) return;
    if (!head->nxt) { delete head; head = nullptr; return; }

    Node* cur = head;
    while (cur->nxt->nxt)
        cur = cur->nxt;

    delete cur->nxt;
    cur->nxt = nullptr;
}

void SinglyLinkedList::delete_value(int key) {
    if (!head) return;

    if (head->val == key) {
        delete_start();
        return;
    }

    Node* cur = head;
    while (cur->nxt && cur->nxt->val != key)
        cur = cur->nxt;

    if (!cur->nxt) return;

    Node* temp = cur->nxt;
    cur->nxt = temp->nxt;
    delete temp;
}

int SinglyLinkedList::search(int key) {
    Node* cur = head;
    int pos = 1;
    while (cur) {
        if (cur->val == key) return pos;
        cur = cur->nxt;
        pos++;
    }
    return -1;
}

void SinglyLinkedList::print() {
    Node* cur = head;
    while (cur) {
        cout << cur->val << " ";
        cur = cur->nxt;
    }
    cout << "\n";
}


// int main() {
//     SinglyLinkedList s;

//     // Insert at beginning
//     s.insert_start(20);
//     s.insert_start(10);

//     // Insert at end
//     s.insert_end(30);
//     s.insert_end(40);

//     // Insert before 30
//     s.insert_before(30, 25);

//     // Insert after 10
//     s.insert_after(10, 15);

//     cout << "List after insertions: ";
//     s.print();

//     // Delete beginning
//     s.delete_start();

//     // Delete end
//     s.delete_end();

//     cout << "List after deletions: ";
//     s.print();

//     // Delete specific value
//     s.delete_value(25);

//     cout << "After deleting value 25: ";
//     s.print();

//     // Search
//     int pos = s.search(15);
//     if (pos != -1)
//         cout << "Value 15 found at position " << pos << "\n";
//     else
//         cout << "Value 15 not found\n";

//     return 0;
// }
