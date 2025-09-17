#include <bits/stdc++.h>
#define Shelter main
using namespace std;

Shelter(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);  

    int n, a, b, c; cin >> n >> a >> b >> c;
    map<int, int> trim;
    trim[a] = 1; trim[b] = 1; trim[c] = 1;
    for (int i = 1; i <= n; i++){
        int mn = 0;
        if (i > c && trim[i-c] > 0 && mn < trim[i-c]+1) mn = trim[i-c]+1;
        if (i > b && trim[i-b] > 0 && mn < trim[i-b]+1) mn = trim[i-b]+1;
        if (i > a && trim[i-a] > 0 && mn < trim[i-a]+1) mn = trim[i-a]+1;
        trim[i] = max(mn, trim[i]);
    }
    cout << trim[n];

    return 0;
}