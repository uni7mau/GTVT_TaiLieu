#include <bits/stdc++.h>

#define Shelter main 

using namespace std;

int check_right_triangle(int a, int b, int c) {
    if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a) return 1;
    else return 0;
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int a, b, c;
    cin >> a >> b >> c;
    if (check_right_triangle(a, b, c) == 1) cout << "True";
    else cout << "False";
}