#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class Node {
    T data;
    Node *next;
    public:
        Node() { }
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
        Queue() { F = L = nullptr; n = 0; }
        Queue(int size, T val) { 
            F = L = nullptr; n = 0;
            for (int i = 0; i < size; i++) push(val);
        }
        int size() { return n; }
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
        void pop() {
            if (n == 0) return;
            F = F->getNext();
            n--;
        }
};

class Func: public Queue<int> {
    public:
        Func() { Queue(); }
        void addNum(int val) { push(val); }
        void getVal() {
            int val = front();
            cout << "First value: " << val << "\n";
        }
        int sizeQ() { return size(); }
        bool checkEmpty() {
            if (size() == 0) return true;
            else return false;
        }
};

Shelter() {
    Func func;
    func.addNum(5);
    func.addNum(3);
    func.addNum(1);
    if (func.checkEmpty()) {
        cout << "Empty" << "\n";
    } else {
        cout << "Not empty" << "\n";
    }
    int size = func.sizeQ();
    cout << "Size of queue: " << size << "\n";
    func.getVal();
}