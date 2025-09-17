#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxhinhtronmin

typedef pair<double, double> Point;
#define x first
#define y second
double const eps = 1e-4;

double dist(Point A, Point B) {
    return sqrt((B.x - A.x)*(B.x - A.x) + (B.y - A.y)*(B.y - A.y));
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    Point A, B, C, M;
    cin >> A.x >> A.y >> B.x >> B.y >> C.x >> C.y;
    M = {((A.x + B.x + C.x) / 3), ((A.y + B.y + C.y) / 3)};
    double k = dist(A, M) + dist(B, M) + dist(C, M), d = 10;

    while (d > eps) {
        Point nexts[] = {{M.x - d, M.y}, {M.x + d, M.y}, {M.x, M.y - d}, {M.x, M.y + d}};
        for (Point next : nexts) {
            double currSumDist = dist(A, next) + dist(B, next) + dist(C, next);
//             if (currSumDist < k) {
//                 k = currSumDist;
//                 M = next;
//                 d *= 2;
//                 break;
//             }
//         }
//         d /= 2;
//     }
    
//     cout << setprecision(3) << fixed << M.x << " " << M.y;

// }