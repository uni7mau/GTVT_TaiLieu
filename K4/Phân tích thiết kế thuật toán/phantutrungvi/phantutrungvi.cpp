#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxmedian

using ll = long long;

priority_queue<int> smaller;
priority_queue<int, vector<int>, greater<int>> bigger;

void insert(ll val, ll widw){
	if (smaller.top() < val){
		bigger.push(val);
		if (bigger.size() > widw/2){
			smaller.push(bigger.top());
			bigger.pop();
		}
	} else {
		smaller.push(val);
		if (smaller.size() > (widw+1)/2){
			bigger.push(smaller.top());
			smaller.pop();
		}
	}
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    ll quant; cin >> quant;
    ll widw = 1, num; cin >> num; cout << num << " ";
    smaller.push(num);
	for (ll i = 1; i < quant; i++){
        cin >> num;
        insert(num, widw+1);
        widw++;
		cout << smaller.top() << " ";
    }

}
