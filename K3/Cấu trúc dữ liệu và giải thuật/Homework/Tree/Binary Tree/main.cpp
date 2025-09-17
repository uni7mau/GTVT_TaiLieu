#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class BinaryTreeNode {
    BinaryTreeNode *Parent;
    T data;
    BinaryTreeNode *left, *right;
    public:
	    BinaryTreeNode(T val, BinaryTreeNode *l = nullptr, BinaryTreeNode *r = nullptr) {
            data = val;
            left = l;
            right = r;
        }
        T &getVal() { return data; }
        BinaryTreeNode *&getLeft() { return left; }
        BinaryTreeNode *&getRight() { return right; }
        void setVal(T val) { data = val; }
        void setLeft(BinaryTreeNode *tmp) { left = tmp; }
        void setRight(BinaryTreeNode *tmp) { right = tmp; }
};

template<class T>
class BinaryTree {
    int n;
    BinaryTreeNode<T> *root;
    public:
        BinaryTree() { root = nullptr; }
        BinaryTree(T arr[], int size) {
            BinaryTreeNode<T> *tn = new BinaryTreeNode<T>(arr[0]);
            BinaryTreeCreate(arr, size, 0, tn);
        }
        void BinaryTreeCreate(T arr[], int size, int i, BinaryTreeNode<T> *parNode) {
                if (2*i + 1 < size) {
                    parNode->setLeft(new BinaryTreeNode<T>(arr[2*i+1]));
                    BinaryTreeCreate(arr, size, 2*i + 1, parNode->getLeft());
                }
                if (2*i + 2 < size) {
                    parNode->setRight(new BinaryTreeNode<T>(arr[2*i+2]));
                    BinaryTreeCreate(arr, size, 2*i + 1, parNode->getRight());
                }
        }
        void insert(BinaryTreeNode<T> *tn, T val) {
            if (tn == nullptr) { tn = new BinaryTreeNode<T>(val); }
            else if (val < tn->getVal()) {
                if (tn->Left == nullptr) tn->Left = new BinaryTreeNode<T>(val);
                else insert(tn->Left, val);
            } else if (val > tn->data) {
                if (tn->Right == nullptr) tn->Right = new BinaryTreeNode<T>(val);
                else insert(tn->Right, val);
            }
        }
        void inOrder(BinaryTreeNode<T> *tn) {
            if (!tn) return;
            inOrder(tn->Left);
            cout << tn->data << " " << tn->Depth << "\n";
            inOrder(tn->Right);
        }
};



Shelter() {
    int n; cin >> n;
    int arr[n]; for (int i = 0; i < n; i++) cin >> arr[i];
    BinaryTree<int> bn(arr, n);
}