#include "question1.h"

Node* rotate_left(Node* head, int k) {
    if (!head || k == 0) return head;

    Node* cur = head;
    int length = 1;

    while (cur->nxt) {
        cur = cur->nxt;
        length++;
    }

    k %= length;
    if (k == 0) return head;

    cur->nxt = head;

    int steps = k;
    while (steps--) cur = cur->nxt;

    Node* newHead = cur->nxt;
    cur->nxt = nullptr;

    return newHead;
}

int main() {
    SinglyLinkedList s;
    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(3);
    s.insert_end(4);
    s.insert_end(5);

    cout << "Original: ";
    s.print();

    s.head = rotate_left(s.head, 2);

    cout << "After rotation left by 2: ";
    s.print();
}
