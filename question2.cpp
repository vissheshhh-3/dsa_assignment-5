#include "question1.h"

int count_and_delete_all(SinglyLinkedList &list, int key) {
    int count = 0;

    // Remove from head
    while (list.head && list.head->val == key) {
        Node* temp = list.head;
        list.head = list.head->nxt;
        delete temp;
        count++;
    }

    if (!list.head) return count;

    // Remove from middle
    Node* cur = list.head;
    while (cur->nxt) {
        if (cur->nxt->val == key) {
            Node* temp = cur->nxt;
            cur->nxt = temp->nxt;
            delete temp;
            count++;
        } else {
            cur = cur->nxt;
        }
    }
    return count;
}

int main() {
    SinglyLinkedList s;

    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(1);
    s.insert_end(3);
    s.insert_end(1);

    cout << "Original list: ";
    s.print();

    int key = 1;
    int cnt = count_and_delete_all(s, key);

    cout << "Count = " << cnt << endl;
    cout << "Updated list: ";
    s.print();

    return 0;
}
