#include <bits/stdc++.h>
#define Shelter main
using namespace std;

Shelter(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);  

    int t; cin >> t;
    while (t--){
        string compound; cin >> compound;
        stack<int> point;
        for (char x:compound){
            if (x == '(') point.push(0);
            else if (x == 'C') point.push(12);
            else if (x == 'H') point.push(1);
            else if (x == 'O') point.push(16);
            else if (x == ')'){
                int sum = 0;
                while (point.top() != 0){
                    sum += point.top();
                    point.pop();
                }
                point.top() = sum;
            } else if (x >= '1' && x <= '9') point.top() *= x-'0';
        }
        int sum = 0;
        while (point.size() != 0){
            sum += point.top();
            point.pop();
        }
        cout << sum << "\n";
    }

    return 0;
}