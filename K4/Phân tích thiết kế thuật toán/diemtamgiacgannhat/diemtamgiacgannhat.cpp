#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxtamgiac

typedef pair<double,double> Point;
#define x first
#define y second
double const eps = 1e-4;

double powDist(Point A, Point B) {
    return (B.x - A.x)*(B.x - A.x) + (B.y - A.y)*(B.y - A.y);
}

Point nearest(Point A, Point B, Point M) {
    while (fabs(B.x - A.x) > eps || fabs(B.y - A.y) > eps) {
        Point C((A.x + B.x) / 2, (A.y + B.y) / 2);
        powDist(M, A) > powDist(M, B) ? A = C : B = C;
    }

    return A;
}

double area(Point A, Point B, Point C) {
    return fabs((B.x - A.x)*(C.y - A.y) - (C.x - A.x)*(B.y - A.y)) / 2;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int t;
    cin >> t;
    while (t--) {
        Point A, B, C, M, D, E, F;  
        cin >> A.x >> A.y >> B.x >> B.y >> C.x >> C.y >> M.x >> M.y;
        if (area(A, B, C) == area(A, B, M) + area(B, C, M) + area(C, A, M)) cout << setprecision(3) << fixed << M.x << " " << M.y << "\n"; // nằm trên cạnh
        else { // Tìm điểm gần nhất trên 3 cạnh, tìm khoảng cách từ M tới 3 điểm đó, khoảng cách nhỏ nhất thì điểm đó là kết quả
            D = nearest(A, B, M);
            E = nearest(A, C, M);
            F = nearest(C, B, M);
            if (powDist(D, M) > powDist(E, M)) D = E;
            if (powDist(D, M) > powDist(F, M)) D = F;
            cout << setprecision(3) << fixed << D.x << " " << D.y << "\n";
        }
    }

}