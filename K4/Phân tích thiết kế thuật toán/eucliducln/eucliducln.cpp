#include<bits/stdc++.h>
using namespace std;
#define Shelter main

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    unsigned int a, b;
    cin >> a >> b;

    cout << "(ham co san)" << "\n";
    cout << "Uoc chung lon nhat (sd ham): " << __gcd(a, b) << "\n";
    cout << "Boi chung nho nhat: " << lcm(a, b) << "\n";

    while (a != b) {
        a > b ? a -= b : b -= a;
    }

    cout << "(euclid)" << "\n";
    cout << "Uoc chung lon nhat : " << a << "\n";
}