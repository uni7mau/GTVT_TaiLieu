#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class vector_reverse_iterator {
    private:
        T *curr;
    public:
        vector_reverse_iterator(T *tmp) { curr = tmp; }
        vector_reverse_iterator<T> &operator = (vector_reverse_iterator<T> it) {
            this->curr = it.curr;
            return *this;
        }
        vector_reverse_iterator<T> operator ++ (int) {
            vector_reverse_iterator<T> tmp = curr;
            curr = curr - 1;
            return tmp;
        }
        vector_reverse_iterator<T> operator ++ () {
            curr = curr - 1;
            return curr;
        }
        T &operator * () { return *curr; }
        bool operator != (vector_reverse_iterator<T> tmp) { return curr != tmp.curr; }
};

template<class T>
class Vector {
    private:
        int cap, n;
        T *V;
    public:
        Vector() { cap = n = 0; V = NULL; }
        Vector(int size, T val) { cap = n = size; V = new T[cap]; for (int i = 0; i < n; i++) V[i] = val; }
        ~Vector() { if (V) delete[] V; }

        void extend(int newCap) {
            if (newCap < cap) return;
            cap = newCap;
            T *temp = new T[cap];
            for (int i = 0; i < n; i++) {
                temp[i] = V[i];
            }
            if (V) delete[] V;
            V = temp;
        }
        void push_back(T val) {
            if (n == cap) extend(2*cap + 5);
            V[n++] = val;
        }
        typedef T* it; 
        it begin() { return V; }
        it end() { return V+n; }
        typedef vector_reverse_iterator<T> rvit;
        rvit rbegin() { return rvit(V+n-1); }
        rvit rend() { return rvit(V-1); }

        void insert(int pos, T val) {
            if (n == cap) extend(2*n + 5);
            if (pos < 0) return;
            n++;
            for (int i = n-1; i >= pos; i--) V[i+1] = V[i];  
            V[pos] = val;
        }
        void erase(int pos) {
            if (pos < 0 || pos >= n) return;
            for (; pos < n; pos++) V[pos] = V[pos+1];
            n--;
        }
        void emplace(int pos, T val) {
            if (pos < 0 || pos >= n) return;
            V[pos] = val;
        }
        T operator [] (int i) { return V[i]; }
        void exp() {
            for (int i = 0; i < n; i++) cout << V[i] << " ";
            cout << "\n";
        }
};

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int n; cin >> n;
    Vector<float> vect;
    for (int i = 0; i < n; i++) {
        float temp; cin >> temp;
        vect.push_back(temp);
    }
    cout << "Normal vect: ";
    vect.exp();
    vect.insert(3, 3.5);
    cout << "After ins 4-3.5: ";
    vect.exp();
    vect.emplace(4, 4);
    cout << "After emplace 5-4: ";
    vect.exp();
    vect.erase(5);
    cout << "After erase 5: ";
    vect.exp();
    cout << "Value at pos 3: " << vect[2];
}