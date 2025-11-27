#include "question1.h"

void remove_loop(Node* head) {
    if (!head || !head->nxt) return;

    Node* slow = head;
    Node* fast = head;

    while (fast && fast->nxt) {
        slow = slow->nxt;
        fast = fast->nxt->nxt;
        if (slow == fast) break;
    }

    if (slow != fast) return; 

    slow = head;

    if (slow == fast) {
        while (fast->nxt != slow)
            fast = fast->nxt;
    } else {
        while (slow->nxt != fast->nxt) {
            slow = slow->nxt;
            fast = fast->nxt;
        }
    }

    fast->nxt = nullptr;
}

int main() {
    SinglyLinkedList s;
    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(3);
    s.insert_end(4);

    s.head->nxt->nxt->nxt->nxt = s.head->nxt;

    remove_loop(s.head);

    cout << "List after removing loop: ";
    s.print();
}
