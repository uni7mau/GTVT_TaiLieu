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
class Stack {
    int n;
    Node<T> *head;
    public:
        Stack() { n = 0; head = nullptr; }
        Stack(int size, T val[]) {
            n = size;
            for (int i = 0; i < size; i++) push(val[i]); 
        }
        int size() { return n; }
        bool empty() { return n == 0; }
        T &top() { return head->getVal(); }
        T pop() {
            if (n < 1) throw runtime_error("Empty stack!");
            else if (n == 1) {
                Node<T> *temp = head;
                head = nullptr;
                n--;
                return temp->getVal();
            } else {
                Node<T> *temp = head;
                head = head->getNext();
                n--;
                return temp->getVal();
            }
        }
        void push(T val) {
            head = new Node<T>(val, head);
            n++;
        }
};

Shelter() { 
    Stack<int> stk;
    cout << "Stack 4 val 5: ";
    while (!stk.empty()) {
        cout << stk.top() << " ";
        stk.pop();
    }
    if (stk.empty()) cout << "\nStack is empty now\n";
    stk.push(8), stk.push(4), stk.push(2), stk.push(9);
    cout << "Stack after push 8, 4, 2, 9: ";
    while (!stk.empty()) {
        cout << stk.top() << " ";
        stk.pop();
    }
    if (stk.empty()) cout << "\nStack is empty now\n";
}
