#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class Node {
    T data;
    Node *next;
    public:
        Node() { next = nullptr; }
        Node(T val, Node<T> *temp = nullptr) { data = val; next = temp; }
        T &getVal() { return data; }
        Node<T> *&getNext() { return next; }
        void setVal(T val) { data = val; }
        void setNext(Node<T> *temp) { next = temp; }
};

template<class T>
class Queue {
    int n;
    Node<T> *F, *L;
    public:
        Queue() { n = 0; }
        Queue(int size, T val) { 
            F = L = nullptr; n = 0;
            for (int i = 0; i < size; i++) push(val);
        }
        int size() { return n; }
        bool empty() { return n == 0; }
        T &front() { return F->getVal(); }
        T &back() { return L->getVal(); }
        void push(T val) {
            if (n == 0) F = L = new Node<T>(val);
            else {
                L->setNext(new Node<T>(val));
                L = L->getNext();
            }
            n++;
        }
        T pop() {
            if (n < 1) throw runtime_error("Error queue!");
            else if (n == 1) {
                Node<T> *temp = F;
                F = nullptr; n--;
                return temp->getVal();
            } else {
                Node<T> *temp = F;
                F = F->getNext(); n--;
                return temp->getVal();
            }
        }
};

Shelter() {
    int n = 6;
    int doll[n] = {6, 5, 2, 9, 1, 8};
    sort(doll, doll + n, greater<int>());

    Queue<int> q;
    for (int i = 0; i < n; i++){
        q.push(doll[i]);
        if (q.front() - doll[i] >= 3) q.pop();
    }

    cout << q.size() << "\n";

    while (!q.empty()) {
        int tmp = q.pop();
        cout << tmp << " ";
    }
}