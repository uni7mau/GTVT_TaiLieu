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

    for (int i = 1; i < n; i++) {
        int curr = num[i];
        int j = i - 1;
        while (j >= 0 && num[j] > curr) {
            num[j+1] = num[j];
            j--;
        }
        num[j+1] = curr;
    }

    cout << "Sorted list: "; for (int i = 0; i < n; i++) cout << num[i] << " ";
}