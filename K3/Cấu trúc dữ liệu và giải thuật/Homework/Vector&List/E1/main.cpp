#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template <class T>
class vector_reverse_iterator {
	T *curr;
	public:
		vector_reverse_iterator(T *c = 0) { curr = c; }
		vector_reverse_iterator<T> &operator = (vector_reverse_iterator<T> it) {
			this->curr = it.curr; 
			return *this;
		}
		vector_reverse_iterator<T> operator++() {
			curr--;
			return curr;
		}
		vector_reverse_iterator<T> operator++(int) {
			vector_reverse_iterator<T> tmp = curr;
			curr--;
			return tmp;
		}
		T &operator * () { return *curr; }
		bool operator != (vector_reverse_iterator<T> t) { return curr != t.curr;}
};

template<class T>
class Vector {
    private:
        int n, cap;
        T *V;
    public:
        Vector() { cap = n = 0; V = NULL; }
        Vector(int size, T val) { cap = n = size; V = new T[cap]; for (int i = 0; i < n; i++) V[i] = val; }
        ~Vector() { if (V) delete[] V; }

        void extend(int newCap) {
			if (newCap < cap) return;
			cap = newCap;
			T *temp = new T[cap];
			for (int i = 0; i < n; i++) temp[i] = V[i];
			if (V) delete []V;
			V = temp;
		}
        void push_back(T val) {
			if (n == cap) extend(cap*2 + 5);
			V[n++] = val;
		}

        typedef T* iterator;
        iterator begin() { return V; }
        iterator end() { return V+n; }
        typedef vector_reverse_iterator<T> rv_it;
        rv_it rbegin() { return rv_it(V+n-1); }
        rv_it rend() { return rv_it(V-1); }
};

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int n; cin >> n;
    Vector<int> vect;
    for (int i = 0; i < n; i++) {
        int temp; cin >> temp;
        vect.push_back(temp);
    }
    
    cout << "Begin: " << *vect.begin() << "\n";
    cout << "End: " << *(vect.end()-1) << "\n";

    cout << "It array: ";
    for (auto it = vect.begin(); it != vect.end(); it++) cout << *it << " ";
    cout << "\n";
    
    cout << "Auto num array: ";
    for (auto num:vect) cout << num << " ";
    cout << "\n";

    cout << "Reverse array: ";
    for (auto it = vect.rbegin(); it != vect.rend(); it++) cout << *it << " ";
    cout << "\n";
}