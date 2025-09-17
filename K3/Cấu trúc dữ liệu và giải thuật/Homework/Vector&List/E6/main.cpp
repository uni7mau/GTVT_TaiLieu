#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class Node {
    T data;
    Node *next, *prev;
    public:
        Node() { }
        Node(T val, Node<T> *tmpNext = nullptr, Node<T> *tmpPrev = nullptr) { data = val; next = tmpNext; prev = tmpPrev; }
        void setVal(T val) { data = val; }
        void setNext(Node<T> *tmpNext = nullptr) { next = tmpNext; }
        void setPrev(Node<T> *tmpPrev = nullptr) { prev = tmpPrev; }
        T &getVal() { return data; } 
        Node<T> *&getNext() { return next; }
        Node<T> *&getPrev() { return prev; }
};

template<class T>
class DoubleListIterator {
    Node<T> *curr;
    public:
        DoubleListIterator() { curr = nullptr; }
        DoubleListIterator(Node<T> *tmp) { curr = tmp; }
        Node<T> *getCurr() { return curr; }
		DoubleListIterator<T> &operator = (DoubleListIterator<T> tmp) {
			this->curr = tmp.getCurr();
			return *this;
		}
		bool operator != (DoubleListIterator<T> tmp) {
			return curr != tmp.getCurr();
		}
		DoubleListIterator<T> operator ++ (int) {
			Node<T> *temp = curr;
			curr = curr->getNext();
			return temp;
		}
		DoubleListIterator<T> operator ++ () {
			curr = curr->getNext();
			return curr;
		}
        DoubleListIterator<T> operator -- (int) {
            Node<T> *temp = curr;
            curr = curr->getPrev();
            return temp;
        }
        DoubleListIterator<T> operator -- () { 
            curr = curr->getPrev();
            return curr;
        }
		T &operator * () { return curr->getVal(); }
};

template<class T>
class DoubleList {
    int n;
    Node<T> *head, *tail;
    public:
        DoubleList() { head = tail = nullptr; n = 0; }
        DoubleList(int size, T val) { 
            head = tail = nullptr; n = 0;
            for (int i = 0; i < size; i++) push_back(val);
        }
        DoubleListIterator<T> begin() { return head; }
        DoubleListIterator<T> end() { return nullptr; }
        int size() { return n; }
        bool empty() { return n == 0; }
        T &front() { return head->getVal(); }
        T &back() { return tail->getVal(); }
        void push_front(T val) {
            head = new Node<T> (val, head);
            head->getNext()->setPrev(head);
            if (n == 0) tail = head;
            n++;
        }
        void push_back(T val) {
            if (n == 0) push_front(val);
            else {
                tail->setNext(new Node<T> (val, nullptr));
                tail->getNext()->setPrev(tail);
                tail = tail->getNext();
                n++;
            }
        }
        void pop_front() {
            if (n == 0) return;
            else if (n == 1) {
                head = tail = nullptr;
                n--;
            } else {
                head = head->getNext();
                n--;
            }
        }
        void pop_back() {
            if (n == 0) return;
            else if (n == 1) {
                head = tail = nullptr;
                n--;
            } else {
                tail->setPrev(tail->getPrev());
                tail->setNext(nullptr);
                n--;
            }
        }
        void insert(int pos, T val) {
            if (pos < 0 || pos >= n) return;
            if (pos == 0) push_front(val);
            else if (pos == n-1) push_back(val);
            else {
                Node<T> *newNode(val, nullptr);
                Node<T> *currNode = head;
                for (int i = 0; i < pos; i++) {
                    currNode = currNode->next();
                }
                newNode->setPrev(currNode->getPrev());
                newNode->setNext(currNode);
                currNode->getPrev()->setNext(newNode);
                currNode->setPrev(newNode);
            }  
        }
        void del(int pos) {
            if (pos < 0 || pos >= n) return;
            else {
                if (pos == 0) pop_front();
                else if (pos == n-1) pop_back();
                else {
                    Node<T> *currNode = head;
                    for (int i = 0; i < pos; i++) {
                        currNode = currNode->getNext();
                    }
                    currNode->setNext(currNode->getNext()->getNext());
                    currNode->getNext()->getNext()->setPrev(currNode);
                }
            }
        }
};

Shelter() {
    DoubleList<int> dList(10, 2);
    cout << "Check class DoubleList: ";
    for (auto x:dList) cout << x << " ";
    cout << "\n";
    dList.pop_back();
    dList.push_back(444);
    cout << "Check class DoubleList after pop back and push back 444: ";
    for (auto x:dList) cout << x << " ";
}