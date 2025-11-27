#include "question1.h"

void reverse_list(SinglyLinkedList &list) {
    Node* prev = nullptr;
    Node* cur = list.head;
    Node* nxt = nullptr;

    while (cur) {
        nxt = cur->nxt;  
        cur->nxt = prev; 
        prev = cur;      
        cur = nxt;        
    }

    list.head = prev;     
}

int main() {
    SinglyLinkedList s;

    s.insert_end(1);
    s.insert_end(2);
    s.insert_end(3);
    s.insert_end(4);

    cout << "Original list: ";
    s.print();

    reverse_list(s);

    cout << "Reversed list: ";
    s.print();

    return 0;
}
