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
    Stack<char> OPR, BLE;
    string inpStr;
    map<char, int> prio; prio['('] = 0; prio['+'] = 1; prio['-'] = 1; prio['*'] = 2; prio['/'] = 2; 
    cout << "Nhap bieu thuc: "; cin >> inpStr;
    for (int i = 0; i < inpStr.length(); i++) {
        if (inpStr[i] == '(') OPR.push(inpStr[i]);
        else if (inpStr[i] >= '0' && inpStr[i] <= '9') BLE.push(inpStr[i]);
        else if (inpStr[i] == '+' || inpStr[i] == '-' || inpStr[i] == '*' || inpStr[i] == '/') {
            if (OPR.empty()) OPR.push(inpStr[i]);
            else if (prio[OPR.top()] > prio[inpStr[i]]) {
                while (!OPR.empty() && prio[OPR.top()] >= prio[inpStr[i]]) {
                    char tmp = OPR.top();
                    OPR.pop();
                    BLE.push(tmp);
                }
                OPR.push(inpStr[i]);
            } else OPR.push(inpStr[i]);
        } else if (inpStr[i] == ')') {
            while (OPR.top() != '(') {
                char tmp = OPR.top();
                OPR.pop();
                BLE.push(tmp);
            }
            OPR.pop();
        }
    }
    while (!OPR.empty()) { 
        char tmp = OPR.top();
        OPR.pop();
        BLE.push(tmp);
    }

    string res = "";
    while (!BLE.empty()) {
        char tmp = BLE.top();
        BLE.pop();
        res += tmp;
    }
    cout << "Bieu thuc hau to: " << res << "\n";
    reverse(res.begin(), res.end());
    cout << "Bieu thuc hau to (reversed): " << res << "\n";
    
    for (int i = res.length()-1; i >= 0; i--) {
        BLE.push(res[i]);
        res.erase(i);
    }

    Stack<float> T;
    while (!BLE.empty()) {
        char tmp = BLE.top(); BLE.pop();
        if (tmp >= '0' && tmp <= '9') T.push(tmp-'0');
        else {
            if (tmp == '+') {
                float tmp1 = T.top(); T.pop();
                if (!T.empty()) {
                    float tmp2 = T.top(); T.pop();
                    T.push(tmp1 + tmp2);
                } else {
                    T.push(tmp1);
                }
            } else if (tmp == '-') {
                float tmp1 = T.top(); T.pop();
                if (!T.empty()) {
                    float tmp2 = T.top(); T.pop();
                    T.push(tmp2 - tmp1);
                } else {
                    T.push(-tmp1);
                }
            } else if (tmp == '*') {
                float tmp1 = T.top(); T.pop();
                float tmp2 = T.top(); T.pop();
                T.push(tmp1 * tmp2);    
            } else {
                float tmp1 = T.top(); T.pop();
                float tmp2 = T.top(); T.pop();
                T.push(tmp2 / tmp1);
            }
        }
    }

    cout << "Gia tri bieu thuc: " << T.top();

    //Trung to: 5*(7-4) + 4*(5-3)
    //Hau to: 5 7 4 - * 4 5 3 - * +
}