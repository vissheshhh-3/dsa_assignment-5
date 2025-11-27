#include "question1.h"

Node* get_intersection(Node* headA, Node* headB) {
    if (!headA || !headB) return nullptr;

    Node* a = headA;
    Node* b = headB;


    while (a != b) {
        a = a ? a->nxt : headB;
        b = b ? b->nxt : headA;
    }
    return a; 
}

int main() {
    Node* common = new Node(8);
    common->nxt = new Node(5);

    Node* A = new Node(4);
    A->nxt = new Node(1);
    A->nxt->nxt = common;

    Node* B = new Node(5);
    B->nxt = new Node(6);
    B->nxt->nxt = new Node(1);
    B->nxt->nxt->nxt = common;

    Node* res = get_intersection(A, B);
    if (res) cout << "Intersected at value " << res->val << endl;
    else cout << "No intersection\n";
}
