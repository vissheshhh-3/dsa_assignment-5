#include "question1.h"

int find_middle(SinglyLinkedList &list) {
    if (!list.head) {
        cout << "List is empty.\n";
        return -1;
    }

    Node* slow = list.head;
    Node* fast = list.head;

    while (fast && fast->nxt) {
        slow = slow->nxt;         // move 1 step
        fast = fast->nxt->nxt;    // move 2 steps
    }

    return slow->val;  
}

int main() {
    SinglyLinkedList s;

    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(3);
    s.insert_end(4);
    s.insert_end(5);

    cout << "List: ";
    s.print();

    int mid = find_middle(s);
    cout << "Middle element = " << mid << "\n";

    return 0;
}
