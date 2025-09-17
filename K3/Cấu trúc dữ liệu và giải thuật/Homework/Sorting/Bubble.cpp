#include <bits/stdc++.h>
#define Shelter main

using namespace std;

Shelter(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int num[n]; for (int i = 0; i < n; i++) cin >> num[i];

    bool swapped;
    for (int i = 0; i < n-1; i++) {
        swapped = false;
        for (int j = 0; j < n-i-1; j++) {
            if (num[j] > num[j+1]) {
                swap(num[j], num[j+1]);
                swapped = true;
            }
        }
        if (swapped == false) break;
    }

    cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
}