#include <bits/stdc++.h>
#define Shelter main

using namespace std;

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int num[n]; for (int i = 0; i < n; i++) cin >> num[i];

    for (int i = 0; i < n-1; i++) {
        int curr_min = i;
        for (int j = i+1; j < n; j++) {
            if (num[j] < num[curr_min]) curr_min = j;
        }
        swap(num[curr_min], num[i]);
    }
    
    cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
}