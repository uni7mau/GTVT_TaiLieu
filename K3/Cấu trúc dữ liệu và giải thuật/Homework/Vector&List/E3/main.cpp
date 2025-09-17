#include <bits/stdc++.h>
#define Shelter main
using namespace std;

template<class T>
class Vector_reversed_iterator {
    private:
        T *val;
    public:
        Vector_reversed_iterator(T *tmp) { val = tmp; }
        Vector_reversed_iterator<T> &operator = (Vector_reversed_iterator<T> next) {
            this->val = next->val;
            return *this;
        }
        Vector_reversed_iterator<T> operator ++ (int) {
            Vector_reversed_iterator<T> tmp = this;
            val = val - 1;
            return tmp;
        }
        Vector_reversed_iterator<T> operator ++ () {
            val = val - 1;
            return val;
        }
        T& operator * () { return *val; }
        bool operator != (Vector_reversed_iterator<T> next) { return this->val != next.val }
};

template<class T>
class Vector {
    private:
        int cap, n;
        T *v;
    public:
        Vector() { cap = n = 0; v = nullptr; }
        Vector(int size, T val) { cap = n = size; v = new T[cap]; for (int i = 0; i < n; i++) v[i] = val; }
        ~Vector() { delete[] v; }

        void extend(int newCap) {
            if (newCap < cap) return;
            cap = newCap;
            T *temp = new T[cap];
            for (int i = 0; i < n; i++) {
                temp[i] = v[i];
            }
            if (v) delete[] v;
            v = temp;
        }
        typedef T* it;
        it begin() { return v; }
        it end() { return v+n-1; }
        typedef Vector_reversed_iterator<T> rvit;
        rvit rbegin() { return v+n-1; }
        rvit rend() { return v-1; }
        T &operator [] (int pos) { return v[pos]; }
        T &front() { return v[0]; }
        T &back() { return v[n-1]; }
        int size() { return n; }
        bool empty() { return n == 0; }
        void push_back(T val) {
            if (n == cap) extend(2*n + 5);
            v[n++] = val;
        }
        void pop_back() { n--; }
        void resize(int size, T val) {
            if (size > n) extend(size+5);
            n = size;
            for (int i = 0; i < n; i++) {
                v[i] = val;
            }
        }
        void insert(it &it, T val) {
            if (n == cap) extend(2*n + 5);
            for (auto x = v + n-1; x >= it; x--) *(x+1) = *x;
            *it = val;
            n++;
        }
        void erase(it &it) {
            for (auto x = it; x < v+n; x++) *x = *(x+1);
            n--;
        }
};

class Student {
    private:
        int id;
        string name;
        int yob;
        string gender;
        float mark;
    public:
        Student(int inpId = 0, string inpName = "", int inpYob = 0, string inpGender = "", float inpMark = 0) { 
            this->id = inpId;
            this->name = inpName;
            this->yob = inpYob;
            this->gender = inpGender;
            this->mark = inpMark;
        }
        void getInp() {
            cin >> this->id;
            getline(cin, this->name);
            cin >> this->yob;
            cin >> this->gender;
            cin >> this->mark;
        }
        void expInp() {
            printf("| %8d %15s %8d %10s %5.2f |\n", this->id, this->name, this->yob, this->gender, this->mark);
        }
        int expId() { return this->id; }
        string expName() { return this->name; }
        int expYob() { return this->yob; }
        string expGender() { return this->gender; }
        float expMark() { return this->mark; }
};

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int n; cin >> n;
    Vector<Student> vect;
    for (int i = 0; i < n; i++) {
        Student stu;
        stu.getInp();
        vect.push_back(stu);
    }
    cout << "Danh sach sinh vien: \n";
    cout << "----------------------------------------------------\n";
    printf("| %8d %15s %8d %10s %5f |\n", "SBD", "Ten", "Nam sinh", "Gioi tinh", "Diem");
    cout << "----------------------------------------------------\n";
    for (int i = 0; i < n; i++) vect[i].expInp();
    cout << "----------------------------------------------------\n";

    Student inp; inp.getInp(); vect.push_back(inp);
    
    int sbd; cin >> sbd;
    for (auto it = vect.begin(); it < vect.end(); it++) {
        Student temp = *it;
        if (temp.expId() == sbd) vect.erase(it);
    }

    cin >> sbd;
    string from; cin >> from;
    if (from == "SBD") {
        int temp; cin >> temp;
        vect.erase(sbd);
    }
    
}