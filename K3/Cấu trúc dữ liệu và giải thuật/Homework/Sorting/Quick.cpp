#include <bits/stdc++.h>
#define Shelter main

using namespace std;

int Partition(int arr[], int left, int right) { //lomuto
    int pivot = arr[right];
    int i = (left-1);
    for (int j = left; j <= right; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[right]);
    return (i+1);
}

void quickSort(int arr[], int left, int right) {
    if (left < right) {
        int pivot = Partition(arr, left, right);
        quickSort(arr, left, pivot-1);
        quickSort(arr, pivot+1, right);
    }
}

Shelter(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int num[n]; for (int i = 0; i < n; i++) cin >> num[i];

    quickSort(num, 0, n-1);

    cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
}