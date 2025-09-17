#include <bits/stdc++.h>
#define Shelter main
using namespace std;

void heapify(int arr[], int n, int i) {
    int r = 2*i + 1;
    int l = 2*i + 2;
    int mx = i;

    if (l < n && arr[l] > arr[mx]) mx = l;
    if (r < n && arr[r] > arr[mx]) mx = r;
    if (mx != i) { 
        swap(arr[mx], arr[i]);
        heapify(arr, n, mx);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n/2 - 1; i >= 0; i--) heapify(arr, n, i);

    for (int i = n-1; i >= 0; i--) {
        swap(arr[i], arr[0]);
        heapify(arr, i, 0);
    }
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int num[n]; for (int i = 0; i < n; i++) cin >> num[i];

    heapSort(num, n);

    cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
}