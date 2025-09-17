#include <bits/stdc++.h>
#define Shelter main
using namespace std;

Shelter(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n;
    cin >> n;
    int lt[n+1] = {0};
    lt[0] = lt[1] = 1;
    for (int i = 2; i <= n; i++){
        for (int j = 1; j <= min(i, 3); j++){
            lt[i] += lt[i-j];
        }
    }
    cout << lt[n];

    return 0;
}