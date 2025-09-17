#include <bits/stdc++.h>
#define Shelter main

using namespace std;

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    string inpStr; cin >> inpStr;

    string lowerCaseRes, upperCaseRes;
    
    for (int i = 0; i < inpStr.length(); i++) {
        if (inpStr[i] >= 'A' && inpStr[i] <= 'Z') {
            lowerCaseRes += 'a'+(inpStr[i]-'A');
            upperCaseRes += inpStr[i];
        } else {
            lowerCaseRes += inpStr[i];
            upperCaseRes += 'A'+(inpStr[i]-'a');
        }
    }
    lowerCaseRes.reserve();
    upperCaseRes.reserve();
    
    cout << lowerCaseRes << "\n" << upperCaseRes;
}