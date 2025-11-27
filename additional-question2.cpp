#include "question1.h"

Node* reverse_k(Node* head, int k) {
    if (!head) return nullptr;

    Node* cur = head;
    Node* prev = nullptr;
    Node* nxt = nullptr;

    int count = 0;
    while (cur && count < k) {
        nxt = cur->nxt;
        cur->nxt = prev;
        prev = cur;
        cur = nxt;
        count++;
    }

    if (nxt) head->nxt = reverse_k(nxt, k);

    return prev;
}

int main() {
    SinglyLinkedList s;
    for (int i = 1; i <= 9; i++) s.insert_end(i);

    cout << "Original: ";
    s.print();

    s.head = reverse_k(s.head, 3);

    cout << "K-group reversed: ";
    s.print();
}
