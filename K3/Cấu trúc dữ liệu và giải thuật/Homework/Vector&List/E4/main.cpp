#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class Node {
    T data;
    Node *next;
    public:
        Node() { }
        Node(T val, Node<T> *tmp = NULL) { data = val; next = tmp; }
        void setVal(T val) { data = val; }
        void setNext(Node<T> *tmp = NULL) { next = tmp; }
        T &getVal() { return data; } 
        Node<T> *&getNext() { return next; }
};

template<class T>
class SingleListIterator {
    Node<T> *curr;
    public:
        SingleListIterator() { curr = NULL; }
        SingleListIterator(Node<T> *tmp) { curr = tmp; }
        Node<T> *getCurr() { return curr; }
		SingleListIterator<T> &operator = (SingleListIterator<T> tmp) {
			this->curr = tmp.getCurr();
			return *this;
		}
		bool operator != (SingleListIterator<T> tmp) {
			return curr != tmp.getCurr();
		}
		SingleListIterator<T> operator ++ (int) {
			Node<T> *temp = curr;
			curr = curr->getNext();
			return temp;
		}
		SingleListIterator<T> operator ++ () {
			curr = curr->getNext();
			return curr;
		}
		T &operator * () { return curr->getVal(); }
};

template<class T>
class SingleList {
    int n;
    Node<T> *head, *tail;
    public:
        SingleList() { head = tail = nullptr; n = 0; }
        SingleList(int size, T val) { 
            head = tail = NULL; n = 0;
            for (int i = 0; i < size; i++) push_back(val);
        }
        SingleListIterator<T> begin() { return head; }
        SingleListIterator<T> end() { return NULL; }
        int size() { return n; }
        bool empty() { return n == 0; }
        T &front() { return head->getVal(); }
        T &back() { return tail->getVal(); }
        void push_front(T val) {
            head = new Node<T> (val, head);
            if (n == 0) tail = head;
            n++;
        }
        void push_back(T val) {
            if (n == 0) push_front(val);
            else {
                tail->setNext(new Node<T> (val, NULL));
                tail = tail->getNext();
                n++;
            }
        }
        void pop_front() {
            if (n == 0) return;
            else if (n == 1) {
                head = tail = NULL;
                n--;
            } else {
                head = head->getNext();
                n--;
            }
        }
        void pop_back() {
            if (n == 0) return;
            else if (n == 1) {
                head = tail = NULL;
                n--;
            } else {
                Node<T> *currNode = head;
                while (currNode->getNext() != tail) {
                    currNode = currNode->getNext();
                }
                tail = currNode;
                tail->setNext(NULL);
                n--;
            }
        }
        void insert(T val, int pos) {
            Node<T> *currNode = head;
            for (int i = 0; i < pos; i++) {
                currNode = currNode->getNext();
            }
            currNode->setNext(new Node<T>(val, currNode->getNext()));
            n++;
        }
        void del(int pos) {
            Node<T> *currNode = head;            
            for (int i = 0; i < pos; i++) {
                currNode = currNode->getNext();
            }   
            currNode->setNext(currNode->getNext()->getNext());
        }
};

Shelter() {
    Node<int> A;
    Node<int> B(1);
    Node<int> C(2, &B);
    Node<int> *D = new Node<int>(3, &C);
    cout << "Check class Node: " << A.getVal() << " " << B.getVal() << " " << C.getVal() << " " << D->getVal();
    cout << "\n";
    SingleList<int> sList(10, 2);
    cout << "Check class SingleList: ";
    for (auto x:sList) cout << x << " ";
    cout << "\n"; 
}