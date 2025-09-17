#include <bits/stdc++.h>
#define Shelter main

using namespace std;

class DaySo {
    private:
        int n;
        vector<int> dayso;
    public:
        DaySo() { n = 0; }
        DaySo(int inpN, vector<int> inpV) {
            n = inpN;
            dayso.resize(inpN);
            for (int i = 0; i < inpN; i++) {
                dayso[i] = inpV[i];
            }
        }
        void merge(int left, int mid, int right) {
            vector<int> x(dayso.begin() + left, dayso.begin() + mid + 1);
            vector<int> y(dayso.begin() + mid + 1, dayso.begin() + right + 1);

            int i = 0, j = 0;
            while (i < x.size() && j < y.size()) { 
                if (x[i] <= y[j]) {
                    dayso[left] = x[i];
                    left++;
                    i++;
                } else {
                    dayso[left] = y[j];
                    left++;
                    j++;
                }
            }
            while (i < x.size()) { 
                dayso[left] = x[i];
                left++;
                i++;
            }
            while (j < y.size()) {
                dayso[left] = y[j];
                left++;
                j++;
            }
        }
        void mergeSort(int begin, int end) {
            if (begin < end) {
                int mid = (begin + end) / 2;
                mergeSort(begin, mid);
                mergeSort(mid + 1, end);
                merge(begin, mid, end);
            }
        }
        void xuat() {
            cout << "Day so sau khi sap xep: ";
            for (int i = 0; i < n; i++) {
                cout << dayso[i] << " ";
            }
            cout << "\n";
        }
};

Shelter() {
    vector<int> V = {67, 43, 78, 26, 82, 13, 98};
    DaySo ds(7, V);
    ds.mergeSort(0, 6);
    ds.xuat();
}




// void merge(vector<int> &arr, int left, int mid, int right) {
//     vector<int> x(arr.begin() + left, arr.begin() + mid + 1);
//     vector<int> y(arr.begin() + mid + 1, arr.begin() + right + 1);

//     int i = 0, j = 0;
//     while (i < x.size() && j < y.size()) { 
//         if (x[i] <= y[j]) {
//             arr[left] = x[i];
//             left++;
//             i++;
//         } else {
//             arr[left] = y[j];
//             left++;
//             j++;
//         }
//     }
//     while (i < x.size()) { 
//         arr[left] = x[i];
//         left++;
//         i++;
//     }
//     while (j < y.size()) {
//         arr[left] = y[j];
//         left++;
//         j++;
//     }
// }

// void mergeSort(vector<int> &arr, int begin, int end) {
//     if (begin < end) {
//         int mid = (begin + end) / 2;
//         mergeSort(arr, begin, mid);
//         mergeSort(arr, mid + 1, end);
//         merge(arr, begin, mid, end);
//     }
// }

// Shelter() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL); cout.tie(NULL);

// 	freopen("in.txt", "r", stdin);
// 	freopen("out.txt", "w", stdout);    

//     int n; cin >> n;
//     vector<int> num; 
//     for (int i = 0; i < n; i++) {
//         int t; cin >> t;
//         num.push_back(t);
//     }
//     mergeSort(num, 0, n-1);

//     cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
// }