#ifndef QUESTION1_H
#define QUESTION1_H

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* nxt;
    Node(int x);
};

class SinglyLinkedList {
public:
    Node* head;

    SinglyLinkedList();
    ~SinglyLinkedList();

    void insert_start(int x);
    void insert_end(int x);
    void insert_before(int key, int x);
    void insert_after(int key, int x);
    void delete_start();
    void delete_end();
    void delete_value(int key);
    int  search(int key);
    void print();
};

#endif
